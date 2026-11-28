/*
 * XREFs of ?GetMenubandInfoTipEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x18054B4BC
 * Callers:
 *     ?_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18054A5B0 (-_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetMenubandInfoTipEx(
        struct IShellFolder *a1,
        unsigned int a2,
        const struct _ITEMID_CHILD *a3,
        unsigned __int16 *a4,
        UINT a5)
{
  unsigned int v6; // r15d
  unsigned int v8; // ebp
  int v9; // esi
  WCHAR *v10; // rcx
  LPCWSTR pszStr1; // [rsp+40h] [rbp-68h] BYREF
  __int64 v13; // [rsp+48h] [rbp-60h] BYREF
  const struct _ITEMID_CHILD *v14; // [rsp+50h] [rbp-58h] BYREF

  v14 = a3;
  *a4 = 0;
  v6 = a2;
  v8 = 1;
  if ( !a3 )
    goto LABEL_17;
  if ( (a2 & 1) != 0 )
  {
    DisplayNameOfW((CControlPanelCategoryFolder *)a1, a3, 1LL, a4, a5);
    v6 &= ~1u;
  }
  if ( ((int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, __int64 *))a1->lpVtbl->GetUIObjectOf)(
         a1,
         0LL,
         1LL,
         &v14,
         &GUID_00021500_0000_0000_c000_000000000046,
         0LL,
         &v13) < 0 )
    goto LABEL_17;
  pszStr1 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v13 + 24LL))(v13, v6, &pszStr1);
  if ( v9 >= 0 && (v10 = (WCHAR *)pszStr1) != 0LL )
  {
    if ( *pszStr1 )
    {
      if ( StrCmpCW(pszStr1, a4) )
      {
        if ( *a4 )
          v9 = StringCchCatW(a4, (int)a5, (char *)L"\r\n");
        if ( v9 >= 0 )
          v9 = StringCchCatW(a4, (int)a5, (char *)pszStr1);
      }
      v10 = (WCHAR *)pszStr1;
    }
    CoTaskMemFree(v10);
  }
  else
  {
    v9 = -2147467259;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  if ( v9 < 0 )
  {
LABEL_17:
    *a4 = 0;
    return 0;
  }
  return v8;
}
