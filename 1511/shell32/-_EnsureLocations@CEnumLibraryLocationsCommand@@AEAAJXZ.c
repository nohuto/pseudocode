/*
 * XREFs of ?_EnsureLocations@CEnumLibraryLocationsCommand@@AEAAJXZ @ 0x1804D1EC4
 * Callers:
 *     ?Next@CEnumLibraryLocationsCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1804D19A0 (-Next@CEnumLibraryLocationsCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHLoadLibraryFromItem @ 0x1802782AC (SHLoadLibraryFromItem.c)
 */

__int64 __fastcall CEnumLibraryLocationsCommand::_EnsureLocations(CEnumLibraryLocationsCommand *this)
{
  int v1; // ebx
  char *v2; // rsi
  __int64 v3; // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (char *)this + 32;
  if ( !*((_QWORD *)this + 4) )
  {
    v3 = *((_QWORD *)this + 2);
    v5 = 0LL;
    v1 = SHLoadLibraryFromItem(v3, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v5);
    if ( v1 >= 0 )
      v1 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, char *))(*(_QWORD *)v5 + 56LL))(
             v5,
             3LL,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             v2);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
  }
  return (unsigned int)v1;
}
