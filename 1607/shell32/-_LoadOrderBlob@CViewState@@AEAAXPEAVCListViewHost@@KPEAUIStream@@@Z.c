/*
 * XREFs of ?_LoadOrderBlob@CViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z @ 0x1804A52CC
 * Callers:
 *     ?LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x18002BEE0 (-LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x180093E28 (-DestroyCallback@-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_InsertOrderItem@CViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z @ 0x1804A5254 (-_InsertOrderItem@CViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z.c)
 */

void __fastcall CViewState::_LoadOrderBlob(
        struct _DPA **this,
        struct CListViewHost *a2,
        unsigned int a3,
        struct IStream *a4)
{
  __int64 v7; // rsi
  const struct _ITEMID_CHILD *v8; // rdi
  const struct _ITEMID_CHILD *v9; // rbx
  const struct _ITEMID_CHILD *v10; // rbp
  HLOCAL hMem; // [rsp+30h] [rbp-58h] BYREF
  int v12; // [rsp+38h] [rbp-50h] BYREF

  if ( a3 )
  {
    v7 = a3;
    if ( (int)CTLocalAllocPolicy::Alloc(this, 64, a3, &hMem) >= 0 )
    {
      v8 = (const struct _ITEMID_CHILD *)hMem;
      if ( ((int (__fastcall *)(struct IStream *, HLOCAL, _QWORD, int *))a4->lpVtbl->Read)(a4, hMem, a3, &v12) >= 0
        && v12 == a3 )
      {
        v9 = v8;
        v10 = (const struct _ITEMID_CHILD *)((char *)v8 + v7 - 3);
        CDPA<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(this + 1);
        if ( v8 > v10 )
        {
LABEL_9:
          CDPA<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(this + 1);
        }
        else
        {
          while ( *(_WORD *)v9 )
          {
            if ( (int)CViewState::_InsertOrderItem((CViewState *)this, v9) >= 0 )
            {
              v9 = (const struct _ITEMID_CHILD *)((char *)v9 + *(unsigned __int16 *)v9);
              if ( v9 <= v10 )
                continue;
            }
            goto LABEL_9;
          }
        }
      }
      LocalFree(v8);
    }
  }
}
