/*
 * XREFs of ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x1800706BC
 * Callers:
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x180070644 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1803AC774 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1803B02D0 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 *     ?Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z @ 0x1804673C0 (-Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x180027CD0 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall shell::TaskScheduler::CreateInstance(const _GUID *toidOwnerId, shell::TaskScheduler **ppScheduler)
{
  HRESULT Instance; // ebx
  shell::TaskScheduler *v5; // rax
  shell::TaskScheduler *v6; // rax
  shell::TaskScheduler *v7; // rcx
  IShellTaskScheduler *psts; // [rsp+48h] [rbp+10h] BYREF

  *ppScheduler = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ShellTaskScheduler,
               0LL,
               1u,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               (LPVOID *)&psts);
  if ( Instance >= 0 )
  {
    v5 = (shell::TaskScheduler *)operator new(0x18uLL, &std::nothrow);
    if ( v5 )
    {
      shell::TaskScheduler::TaskScheduler(v5, psts, toidOwnerId);
      v7 = v6;
    }
    else
    {
      v7 = 0LL;
    }
    Instance = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
      *ppScheduler = v7;
    psts->Release(psts);
  }
  return (unsigned int)Instance;
}
