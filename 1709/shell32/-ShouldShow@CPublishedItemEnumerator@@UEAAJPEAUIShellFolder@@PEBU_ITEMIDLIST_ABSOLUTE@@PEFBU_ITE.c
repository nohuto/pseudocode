/*
 * XREFs of ?ShouldShow@CPublishedItemEnumerator@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802D75B0
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?PathMapUNCToLocal@@YAJPEBGPEAPEAG@Z @ 0x1802D6EF8 (-PathMapUNCToLocal@@YAJPEBGPEAPEAG@Z.c)
 *     ?_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ @ 0x1802D7CAC (-_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ.c)
 *     ?_GetItemDescAt@CPublishedItemEnumerator@@AEAAJKHPEAPEAUIPublishedItemDescription@@@Z @ 0x1802D8734 (-_GetItemDescAt@CPublishedItemEnumerator@@AEAAJKHPEAPEAUIPublishedItemDescription@@@Z.c)
 */

__int64 __fastcall CPublishedItemEnumerator::ShouldShow(
        CPublishedItemEnumerator *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMID_CHILD *a4)
{
  unsigned int v7; // ebx
  const WCHAR *v8; // rsi
  int v9; // r8d
  unsigned int v10; // edi
  LPCWSTR pszStr2; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR pszStr1; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  struct IPublishedItemDescription *v15; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v16[264]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = 0;
  if ( (int)CPublishedItemEnumerator::_EnsureDescription((CPublishedItemEnumerator *)((char *)this - 8)) >= 0
    && DisplayNameOfW((CControlPanelCategoryFolder *)a2, a4, 0x8000LL, v16, 0x104u) >= 0 )
  {
    pszStr2 = 0LL;
    v8 = v16;
    if ( (int)PathMapUNCToLocal(v16, (char **)&pszStr2) >= 0 )
      v8 = pszStr2;
    v10 = 0;
    do
    {
      if ( v10 >= *((_DWORD *)this + 8) )
        break;
      if ( !(unsigned int)CPublishedItemEnumerator::_GetItemDescAt(
                            (CPublishedItemEnumerator *)((char *)this - 8),
                            v10,
                            v9,
                            &v15) )
      {
        if ( (*(int (__fastcall **)(struct IPublishedItemDescription *, GUID *, __int64 *))(*(_QWORD *)v15 + 40LL))(
               v15,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v14) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v14 + 40LL))(v14, 2147844096LL, &pszStr1) >= 0 )
          {
            if ( !StrCmpICW(pszStr1, v8) )
              v7 = 1;
            CoTaskMemFree((LPVOID)pszStr1);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        (*(void (__fastcall **)(struct IPublishedItemDescription *))(*(_QWORD *)v15 + 16LL))(v15);
      }
      ++v10;
    }
    while ( !v7 );
    CoTaskMemFree((LPVOID)pszStr2);
  }
  return v7;
}
