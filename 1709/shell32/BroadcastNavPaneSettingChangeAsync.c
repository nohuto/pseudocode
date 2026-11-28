/*
 * XREFs of BroadcastNavPaneSettingChangeAsync @ 0x18047DAFC
 * Callers:
 *     SetNavPaneExpandToCurrentFolder @ 0x1803AE130 (SetNavPaneExpandToCurrentFolder.c)
 *     SetNavPaneShowAllFolders @ 0x1803AE170 (SetNavPaneShowAllFolders.c)
 *     SetNavPaneShowLibraries @ 0x1803AE1B0 (SetNavPaneShowLibraries.c)
 *     ?OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z @ 0x1804556F0 (-OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18008FD3C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180090048 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180090A3C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall BroadcastNavPaneSettingChangeAsync(int a1)
{
  struct Windows::Internal::IComPoolTask *v2; // rdi
  DWORD CurrentThreadId; // ebp
  struct Windows::Internal::IComPoolTask *v4; // rax
  struct Windows::Internal::IComPoolTask *v5; // rbx
  struct Windows::Internal::IComPoolTask *v7; // [rsp+48h] [rbp+10h] BYREF

  SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  v2 = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v4 = (struct Windows::Internal::IComPoolTask *)operator new(
                                                   (DirectUI *)0x18,
                                                   (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v4);
    *((_DWORD *)v5 + 4) = a1;
    *(_QWORD *)v5 = &off_180522A30;
    v2 = v5;
  }
  v7 = v2;
  Windows::Internal::ComTaskPool::RunTask(1u, 2u, CurrentThreadId, 0, v2, 0LL);
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v7);
}
