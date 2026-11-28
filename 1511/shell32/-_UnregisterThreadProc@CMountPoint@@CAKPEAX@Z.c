/*
 * XREFs of ?_UnregisterThreadProc@CMountPoint@@CAKPEAX@Z @ 0x1802EFCB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::_UnregisterThreadProc(void *a1)
{
  HRESULT Instance; // ebx
  __int64 v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // rax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-18h] BYREF

  Instance = CoInitializeEx(0LL, 4u);
  if ( Instance >= 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_HardwareDevices,
                 0LL,
                 0x4004u,
                 &GUID_3b0f86b5_8113_439d_b2a3_2766c839d073,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      v3 = *(_QWORD *)SecuritySet;
      v4 = Global_WindowsStorage_Untyped_MountPoint(v2);
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 56LL))(v3, *(unsigned int *)(v4 + 256));
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
    CoUninitialize();
  }
  return (unsigned int)Instance;
}
