/*
 * XREFs of ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x1800DEA20
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800DE720 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x180148AE8 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHParseDisplayName @ 0x180107270 (SHParseDisplayName.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::NotifyDeviceUpdateLocations()
{
  int v0; // ebx
  int v1; // eax
  PCWSTR pszName; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-28h] BYREF
  __int64 v5; // [rsp+40h] [rbp-20h] BYREF
  __int64 v6; // [rsp+48h] [rbp-18h] BYREF

  v5 = 0LL;
  v0 = QuerySourceCreateFromKey(
         -2147483646LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DeviceUpdateLocations",
         0LL,
         &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         &v5);
  if ( v0 >= 0 )
  {
    v6 = 0LL;
    v0 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v6);
    if ( v0 >= 0 )
    {
      while ( 1 )
      {
        v1 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR *))(*(_QWORD *)v6 + 24LL))(v6, 1LL, &pszName);
        v0 = v1;
        if ( v1 )
          break;
        if ( SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL) >= 0 )
        {
          SHChangeNotify(4096, 0, ppidl, 0LL);
          CoTaskMemFree(ppidl);
        }
        CoTaskMemFree((LPVOID)pszName);
      }
      if ( v1 == 1 )
        v0 = 0;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v5);
  return (unsigned int)v0;
}
