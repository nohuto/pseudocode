/*
 * XREFs of ?_UnregisterThreadProc@CMountPoint@@CAKPEAX@Z @ 0x1803284A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMountPoint::_UnregisterThreadProc(LPVOID a1)
{
  HRESULT v1; // ebx
  __int64 v2; // rcx
  LPVOID v3; // rbx
  __int64 v4; // rax
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v1 = CoInitializeEx(0LL, 4u);
  if ( v1 >= 0 )
  {
    ppv = 0LL;
    v1 = CoCreateInstance(&CLSID_HardwareDevices, 0LL, 0x4004u, &GUID_3b0f86b5_8113_439d_b2a3_2766c839d073, &ppv);
    if ( v1 >= 0 )
    {
      v3 = ppv;
      v4 = Global_WindowsStorage_Untyped_MountPoint(v2);
      v1 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v3 + 56LL))(v3, *(unsigned int *)(v4 + 256));
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
    CoUninitialize();
  }
  return (unsigned int)v1;
}
