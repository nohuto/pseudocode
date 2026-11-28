/*
 * XREFs of ?GetInfoTipHelpEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180539F84
 * Callers:
 *     ?ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x180533C60 (-ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z.c)
 *     ?GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z @ 0x180537BB0 (-GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetInfoTipHelpEx(struct IShellFolder *a1, __int64 a2, const struct _ITEMID_CHILD *a3, char *a4)
{
  unsigned int v4; // esi
  __int64 v7; // [rsp+40h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-30h] BYREF
  const struct _ITEMID_CHILD *v9; // [rsp+50h] [rbp-28h] BYREF

  v4 = 0;
  v9 = a3;
  *(_WORD *)a4 = 0;
  if ( a3
    && ((int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, __int64 *))a1->lpVtbl->GetUIObjectOf)(
         a1,
         0LL,
         1LL,
         &v9,
         &GUID_00021500_0000_0000_c000_000000000046,
         0LL,
         &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v7 + 24LL))(v7, 0LL, &pv) >= 0 && pv )
    {
      v4 = 1;
      StringCchCopyW(a4, 1024LL, (char *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
