/*
 * XREFs of ?GetMenubandInfoTipEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1804A0794
 * Callers:
 *     ?_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18049F970 (-_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall GetMenubandInfoTipEx(
        struct IShellFolder *a1,
        unsigned int a2,
        const struct _ITEMID_CHILD *a3,
        unsigned __int16 *a4,
        int a5)
{
  unsigned int v6; // esi
  int v8; // ebx
  WCHAR *v9; // rcx
  LPCWSTR pszStr1; // [rsp+40h] [rbp-58h] BYREF
  __int64 v12; // [rsp+48h] [rbp-50h] BYREF
  const struct _ITEMID_CHILD *v13; // [rsp+50h] [rbp-48h] BYREF

  v13 = a3;
  *a4 = 0;
  v6 = a2;
  v8 = -2147024809;
  if ( !a3 )
    goto LABEL_17;
  if ( (a2 & 1) != 0 )
  {
    DisplayNameOfW((CControlPanelCategoryFolder *)a1, a3, 1LL, a4, a5);
    v6 &= ~1u;
  }
  v8 = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, __int64 *))a1->lpVtbl->GetUIObjectOf)(
         a1,
         0LL,
         1LL,
         &v13,
         &GUID_00021500_0000_0000_c000_000000000046,
         0LL,
         &v12);
  if ( v8 < 0 )
    goto LABEL_17;
  pszStr1 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v12 + 24LL))(v12, v6, &pszStr1);
  if ( v8 >= 0 && (v9 = (WCHAR *)pszStr1) != 0LL )
  {
    if ( *pszStr1 )
    {
      if ( StrCmpCW(pszStr1, a4) )
      {
        if ( *a4 )
          v8 = StringCchCatW(a4, a5, (char *)L"\r\n");
        if ( v8 >= 0 )
          v8 = StringCchCatW(a4, a5, (char *)pszStr1);
      }
      v9 = (WCHAR *)pszStr1;
    }
    CoTaskMemFree(v9);
  }
  else
  {
    v8 = -2147467259;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  if ( v8 < 0 )
LABEL_17:
    *a4 = 0;
  return v8 >= 0;
}
