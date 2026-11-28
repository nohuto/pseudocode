/*
 * XREFs of ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x1804579C4
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800DE720 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1802409A8 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180243A08 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x18027850C (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall CMountPoint::_NotifyBackgroundFormat(const unsigned __int16 *a1)
{
  HRESULT Instance; // ebx
  HINSTANCE v2; // rax
  HINSTANCE v3; // rax
  HMODULE v5; // [rsp+30h] [rbp-D0h] BYREF
  HICON hIcon; // [rsp+38h] [rbp-C8h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v9[256]; // [rsp+D0h] [rbp-30h] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  Instance = CoCreateInstance(
               &CLSID_UserNotification,
               0LL,
               5u,
               &GUID_ba9711ba_5893_4787_a7e1_41277151550b,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    v5 = 0LL;
    v2 = Shell32Instance::get((Shell32Instance *)&v5);
    LoadStringW(v2, 0xC3D8u, Buffer, 64);
    v3 = Shell32Instance::get((Shell32Instance *)&v5);
    LoadStringW(v3, 0xC3D7u, v9, 256);
    Instance = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, WCHAR *, __int64))(**(_QWORD **)SecuritySet + 24LL))(
                 *(_QWORD *)SecuritySet,
                 Buffer,
                 v9,
                 1LL);
    if ( Instance >= 0 )
    {
      hIcon = 0LL;
      Instance = GetStockIcon(SIID_DRIVECD, 0x100u, &hIcon);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, HICON, WCHAR *))(**(_QWORD **)SecuritySet + 40LL))(
                     *(_QWORD *)SecuritySet,
                     hIcon,
                     v9);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)SecuritySet + 32LL))(
                       *(_QWORD *)SecuritySet,
                       10000LL,
                       0LL,
                       0LL);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)SecuritySet + 48LL))(
                         *(_QWORD *)SecuritySet,
                         0LL,
                         0LL);
        }
        DestroyIcon(hIcon);
      }
    }
    Shell32Instance::~Shell32Instance(&v5);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return (unsigned int)Instance;
}
