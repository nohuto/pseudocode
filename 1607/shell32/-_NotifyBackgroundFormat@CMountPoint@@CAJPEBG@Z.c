/*
 * XREFs of ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x180462570
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x180079410 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18014CAD8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x18014CB10 (--1Shell32Instance@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x1802D7D28 (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall CMountPoint::_NotifyBackgroundFormat(const unsigned __int16 *a1)
{
  HRESULT Instance; // ebx
  HINSTANCE v2; // rax
  HINSTANCE v3; // rax
  HICON hIcon; // [rsp+30h] [rbp-D0h] BYREF
  HMODULE v6; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v9[256]; // [rsp+D0h] [rbp-30h] BYREF

  ppv[0] = 0LL;
  Instance = CoCreateInstance(&CLSID_UserNotification, 0LL, 5u, &GUID_ba9711ba_5893_4787_a7e1_41277151550b, ppv);
  if ( Instance >= 0 )
  {
    v6 = 0LL;
    v2 = Shell32Instance::get((Shell32Instance *)&v6);
    LoadStringW(v2, 0xC3D8u, Buffer, 64);
    v3 = Shell32Instance::get((Shell32Instance *)&v6);
    LoadStringW(v3, 0xC3D7u, v9, 256);
    Instance = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, WCHAR *, __int64))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 Buffer,
                 v9,
                 1LL);
    if ( Instance >= 0 )
    {
      hIcon = 0LL;
      Instance = GetStockIcon(SIID_DRIVECD, 0x100u, &hIcon);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(LPVOID, HICON, WCHAR *))(*(_QWORD *)ppv[0] + 40LL))(ppv[0], hIcon, v9);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 32LL))(
                       ppv[0],
                       10000LL,
                       0LL,
                       0LL);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 48LL))(ppv[0], 0LL, 0LL);
        }
        DestroyIcon(hIcon);
      }
    }
    Shell32Instance::~Shell32Instance(&v6);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)ppv);
  return (unsigned int)Instance;
}
