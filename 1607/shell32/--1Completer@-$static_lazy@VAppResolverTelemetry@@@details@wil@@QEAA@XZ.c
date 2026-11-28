/*
 * XREFs of ??1Completer@?$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ @ 0x180087F78
 * Callers:
 *     ?GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z @ 0x1800A1BB4 (-GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z.c)
 *     ?PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@@Z @ 0x1800DAAF0 (-PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@@Z.c)
 *     ?GetRelaunchProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAG111PEAH@Z @ 0x1800EEC90 (-GetRelaunchProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAG111PEAH@Z.c)
 *     ?GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800EFCC0 (-GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800F0260 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800F0910 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F0C20 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 *     ?GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800F16E0 (-GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800F780C (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F83D0 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800FAC20 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 * Callees:
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

BOOL __fastcall wil::details::static_lazy<AppResolverTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rbx
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)AppResolverLogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
