/*
 * XREFs of ?_GetExeFromQuerySource@@YAJPEAUIQuerySource@@PEAPEAG@Z @ 0x1800DE5D4
 * Callers:
 *     ?GetShellOpenCommandExe@CQuerySourceForHKCR@@QEBAJPEAPEAG@Z @ 0x1800DE50C (-GetShellOpenCommandExe@CQuerySourceForHKCR@@QEBAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetExeFromQuerySource(struct IQuerySource *a1, char **a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  LPWSTR pszOut; // [rsp+20h] [rbp-E0h]
  __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcchOut; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hkAssoc[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v13[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0LL;
  if ( a1 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
    v4 = (**(__int64 (__fastcall ***)(struct IQuerySource *, GUID *, __int64 *))a1)(
           a1,
           &GUID_d960050c_f4e1_4294_ac4b_598913605923,
           &v10);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v10 + 32LL))(v10, 131097LL, hkAssoc);
      if ( v4 >= 0 )
      {
        pcchOut = 260;
        v4 = AssocQueryStringByKeyW(0x40u, ASSOCSTR_EXECUTABLE, hkAssoc[0], L"open", v13, &pcchOut);
        if ( v4 >= 0 )
        {
          v7 = -1LL;
          do
            ++v7;
          while ( v13[v7] );
          v4 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v13, v7, (__int64)pszOut, a2);
        }
        RegCloseKey(hkAssoc[0]);
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  }
  else
  {
    return (unsigned int)-2147024894;
  }
  return (unsigned int)v4;
}
