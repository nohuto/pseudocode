/*
 * XREFs of ?MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z @ 0x1804DE558
 * Callers:
 *     LibraryAddLocations @ 0x1804E0068 (LibraryAddLocations.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?TagLocationWithMachineGUID@@YAJW4TLWMGFLAGS@@PEAUILocationDescription@@@Z @ 0x1804FD300 (-TagLocationWithMachineGUID@@YAJW4TLWMGFLAGS@@PEAUILocationDescription@@@Z.c)
 *     IsProviderLocation @ 0x1804FEEE0 (IsProviderLocation.c)
 */

__int64 __fastcall MarkAsLocalLocationIfNecessary(struct ILocationDescription *a1)
{
  int v2; // ebp
  __int64 v3; // rcx
  LPCWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( !(unsigned int)IsProviderLocation()
    && (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 112LL))(
         a1,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v6) >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v6 + 40LL))(v6, 2147844096LL, &pszPath);
    if ( v2 >= 0 )
    {
      if ( !PathIsUNCW(pszPath) )
        TagLocationWithMachineGUID(v3, a1);
      CoTaskMemFree((LPVOID)pszPath);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v2;
}
