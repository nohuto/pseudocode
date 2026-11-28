/*
 * XREFs of ?ShouldShow@CPublishedItemEnumerator@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803BA130
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ @ 0x1803BA944 (-_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ.c)
 *     ?_GetItemDescAt@CPublishedItemEnumerator@@AEAAJKHPEAPEAUIPublishedItemDescription@@@Z @ 0x1803BB16C (-_GetItemDescAt@CPublishedItemEnumerator@@AEAAJKHPEAPEAUIPublishedItemDescription@@@Z.c)
 *     PathMapUNCToLocal @ 0x1805152F0 (PathMapUNCToLocal.c)
 */

__int64 __fastcall CPublishedItemEnumerator::ShouldShow(
        CPublishedItemEnumerator *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMID_CHILD *a4)
{
  unsigned int v7; // esi
  unsigned __int16 *v8; // r15
  int v9; // r8d
  unsigned int v10; // r14d
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  struct IPublishedItemDescription *v13; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pszStr1; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v15[264]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = 0;
  if ( (int)CPublishedItemEnumerator::_EnsureDescription((CPublishedItemEnumerator *)((char *)this - 8)) >= 0
    && DisplayNameOfW((CControlPanelCategoryFolder *)a2, a4, 0x8000LL, v15, 0x104u) >= 0 )
  {
    v8 = v15;
    if ( (int)PathMapUNCToLocal(v15) >= 0 )
      v8 = 0LL;
    v10 = 0;
    do
    {
      if ( v10 >= *((_DWORD *)this + 8) )
        break;
      if ( !(unsigned int)CPublishedItemEnumerator::_GetItemDescAt(
                            (CPublishedItemEnumerator *)((char *)this - 8),
                            v10,
                            v9,
                            &v13) )
      {
        if ( (*(int (__fastcall **)(struct IPublishedItemDescription *, GUID *, __int64 *))(*(_QWORD *)v13 + 40LL))(
               v13,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v12) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v12 + 40LL))(v12, 2147844096LL, &pszStr1) >= 0 )
          {
            if ( !StrCmpICW(pszStr1, v8) )
              v7 = 1;
            CoTaskMemFree((LPVOID)pszStr1);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        (*(void (__fastcall **)(struct IPublishedItemDescription *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      ++v10;
    }
    while ( !v7 );
    CoTaskMemFree(0LL);
  }
  return v7;
}
