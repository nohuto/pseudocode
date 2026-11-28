/*
 * XREFs of CreateDefaultTaskScheduler @ 0x18050DFB8
 * Callers:
 *     ?_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ @ 0x18006A9F8 (-_EnsureSchedulerAndDPA@CShellFolderSet@@AEAAJXZ.c)
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x18011BBE0 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18008F5B8 (SHRegGetUSDWORDW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CreateDefaultTaskScheduler(__int64 a1, _QWORD *a2)
{
  HRESULT Instance; // esi
  __int64 (__fastcall **v5)(void *, GUID *, __int64 *); // rdi
  __int64 USDWORDW; // rbx
  __int64 (__fastcall ***v8)(void *, GUID *, __int64 *); // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_ShellTaskScheduler,
               0LL,
               &GUID_a8272e00_a569_40d2_9dac_b7756fa092c4,
               (void **)&v8);
  if ( Instance >= 0 )
  {
    v5 = *v8;
    USDWORDW = (unsigned int)SHRegGetUSDWORDW(
                               (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellTaskScheduler",
                               (__int64)L"MaxWorkerThreadsPerScheduler",
                               5u);
    Instance = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(void *, GUID *, __int64 *), __int64))v5[3])(
                 v8,
                 USDWORDW);
    if ( Instance >= 0 )
    {
      Instance = (**v8)(v8, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, &v9);
      if ( Instance >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 48LL))(v9, 1LL, 60000LL);
        Instance = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v9)(v9, a1, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(void *, GUID *, __int64 *)))(*v8)[2])(v8);
  }
  return (unsigned int)Instance;
}
