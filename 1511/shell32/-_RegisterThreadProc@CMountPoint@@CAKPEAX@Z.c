/*
 * XREFs of ?_RegisterThreadProc@CMountPoint@@CAKPEAX@Z @ 0x1800D9060
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::_RegisterThreadProc(LPVOID a1)
{
  HRESULT Instance; // ebx
  IUnknown *v3; // rbx
  struct IUnknownVtbl *lpVtbl; // rdi
  DWORD CurrentProcessId; // eax
  __int64 v6; // rcx
  __int64 v7; // rax
  IUnknown *pProxy; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_MountPoint_RegisterThread_Start);
  Instance = CoInitializeEx(0LL, 4u);
  if ( Instance >= 0 )
  {
    pProxy = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_HardwareDevices,
                 0LL,
                 0x4004u,
                 &GUID_3b0f86b5_8113_439d_b2a3_2766c839d073,
                 (LPVOID *)&pProxy);
    if ( Instance >= 0 )
    {
      Instance = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 3u, 3u, 0LL, 0);
      if ( Instance >= 0 )
      {
        v3 = pProxy;
        lpVtbl = pProxy->lpVtbl;
        CurrentProcessId = GetCurrentProcessId();
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPVOID, void (__fastcall *)(LPVOID), int *))lpVtbl[2].QueryInterface)(
                     v3,
                     CurrentProcessId,
                     a1,
                     CMountPoint::_EventAPCProc,
                     &v10);
        if ( Instance >= 0 )
        {
          v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
          *(_DWORD *)(v7 + 256) = v10;
        }
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&pProxy);
    CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_MountPoint_RegisterThread_Stop);
  return (unsigned int)Instance;
}
