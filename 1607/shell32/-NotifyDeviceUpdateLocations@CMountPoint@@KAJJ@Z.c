/*
 * XREFs of ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x180079510
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x180079410 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x18012D408 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     SHParseDisplayName @ 0x1800FB950 (SHParseDisplayName.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMountPoint::NotifyDeviceUpdateLocations()
{
  int v0; // ebx
  int v1; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-30h] BYREF
  PCWSTR pszName; // [rsp+38h] [rbp-28h] BYREF
  __int64 v5; // [rsp+40h] [rbp-20h] BYREF
  __int64 v6; // [rsp+48h] [rbp-18h] BYREF

  v6 = 0LL;
  v0 = QuerySourceCreateFromKey(
         -2147483646LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DeviceUpdateLocations",
         0LL,
         &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         &v6);
  if ( v0 >= 0 )
  {
    v5 = 0LL;
    v0 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v5);
    if ( v0 >= 0 )
    {
      while ( 1 )
      {
        v1 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR *))(*(_QWORD *)v5 + 24LL))(v5, 1LL, &pszName);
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
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
  }
  ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>(&v6);
  return (unsigned int)v0;
}
