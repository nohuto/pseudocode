/*
 * XREFs of ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x1800D511C
 * Callers:
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1800D50A0 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1804C9954 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1804CD788 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 *     ?Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z @ 0x18056A9D4 (-Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x18014F390 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall shell::TaskScheduler::CreateInstance(const struct _GUID *a1, struct TaskScheduler **a2)
{
  HRESULT Instance; // ebx
  shell::TaskScheduler *v5; // rax
  struct IShellTaskScheduler *v7; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ShellTaskScheduler,
               0LL,
               1u,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               (LPVOID *)&v7);
  if ( Instance >= 0 )
  {
    v5 = (shell::TaskScheduler *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
      v5 = (shell::TaskScheduler *)shell::TaskScheduler::TaskScheduler(v5, v7, a1);
    if ( v5 )
    {
      Instance = 0;
      *a2 = v5;
    }
    else
    {
      Instance = -2147024882;
    }
    ((void (__fastcall *)(struct IShellTaskScheduler *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)Instance;
}
