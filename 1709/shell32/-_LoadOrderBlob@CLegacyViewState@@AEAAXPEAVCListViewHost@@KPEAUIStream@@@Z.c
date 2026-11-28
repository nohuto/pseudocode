/*
 * XREFs of ?_LoadOrderBlob@CLegacyViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z @ 0x1804163AC
 * Callers:
 *     ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x1804161F0 (-LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BC9A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_InsertOrderItem@CLegacyViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z @ 0x180416328 (-_InsertOrderItem@CLegacyViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z.c)
 */

void __fastcall CLegacyViewState::_LoadOrderBlob(
        CLegacyViewState *this,
        struct CListViewHost *a2,
        unsigned int a3,
        struct IStream *a4)
{
  __int64 v7; // rbp
  ITEMIDLIST *v8; // rsi
  struct _DPA *v9; // rcx
  const ITEMIDLIST *v10; // rdi
  ITEMIDLIST *v11; // rbp
  struct _DPA *v12; // rcx
  HLOCAL hMem; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+38h] [rbp-40h] BYREF

  if ( a3 )
  {
    v7 = a3;
    if ( (int)CTLocalAllocPolicy::Alloc(this, 64, a3, &hMem) >= 0 )
    {
      v8 = (ITEMIDLIST *)hMem;
      if ( ((int (__fastcall *)(struct IStream *, HLOCAL, _QWORD, int *))a4->lpVtbl->Read)(a4, hMem, a3, &v14) >= 0
        && v14 == a3 )
      {
        v9 = (struct _DPA *)*((_QWORD *)this + 1);
        v10 = v8;
        v11 = (ITEMIDLIST *)((char *)v8 + v7 - 3);
        if ( v9 )
        {
          g_pfn_DPA_DestroyCallback(v9, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
          *((_QWORD *)this + 1) = 0LL;
        }
        if ( v8 > v11 )
        {
LABEL_11:
          v12 = (struct _DPA *)*((_QWORD *)this + 1);
          if ( v12 )
          {
            g_pfn_DPA_DestroyCallback(v12, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
            *((_QWORD *)this + 1) = 0LL;
          }
        }
        else
        {
          while ( v10->mkid.cb )
          {
            if ( (int)CLegacyViewState::_InsertOrderItem(this, v10) >= 0 )
            {
              v10 = (const ITEMIDLIST *)((char *)v10 + v10->mkid.cb);
              if ( v10 <= v11 )
                continue;
            }
            goto LABEL_11;
          }
        }
      }
      LocalFree(v8);
    }
  }
}
