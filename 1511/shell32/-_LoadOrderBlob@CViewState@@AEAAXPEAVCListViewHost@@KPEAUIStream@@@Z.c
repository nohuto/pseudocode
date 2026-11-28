/*
 * XREFs of ?_LoadOrderBlob@CViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z @ 0x1804A1190
 * Callers:
 *     ?LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x18009764C (-LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DestroyCallback@?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x1800DE1B4 (-DestroyCallback@-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_InsertOrderItem@CViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z @ 0x1804A1118 (-_InsertOrderItem@CViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z.c)
 */

void __fastcall CViewState::_LoadOrderBlob(
        struct _DPA **this,
        struct CListViewHost *a2,
        unsigned int a3,
        struct IStream *a4)
{
  __int64 v7; // rbp
  ITEMIDLIST *v8; // rdi
  const ITEMIDLIST *v9; // rbx
  ITEMIDLIST *v10; // rbp
  HLOCAL hMem; // [rsp+20h] [rbp-58h] BYREF
  int v12; // [rsp+28h] [rbp-50h] BYREF

  if ( a3 )
  {
    v7 = a3;
    if ( (int)CTLocalAllocPolicy::Alloc(this, 64, a3, &hMem) >= 0 )
    {
      v8 = (ITEMIDLIST *)hMem;
      if ( ((int (__fastcall *)(struct IStream *, HLOCAL, _QWORD, int *))a4->lpVtbl->Read)(a4, hMem, a3, &v12) >= 0
        && v12 == a3 )
      {
        v9 = v8;
        v10 = (ITEMIDLIST *)((char *)v8 + v7 - 3);
        CDPA<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(this + 1);
        if ( v8 > v10 )
        {
LABEL_9:
          CDPA<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(this + 1);
        }
        else
        {
          while ( v9->mkid.cb )
          {
            if ( (int)CViewState::_InsertOrderItem((CViewState *)this, v9) >= 0 )
            {
              v9 = (const ITEMIDLIST *)((char *)v9 + v9->mkid.cb);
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
