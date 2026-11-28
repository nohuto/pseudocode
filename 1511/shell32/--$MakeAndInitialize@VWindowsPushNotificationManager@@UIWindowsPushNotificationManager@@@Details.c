/*
 * XREFs of ??$MakeAndInitialize@VWindowsPushNotificationManager@@UIWindowsPushNotificationManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIWindowsPushNotificationManager@@@Z @ 0x1800D4FB0
 * Callers:
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1800A4934 (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     ??0WindowsPushNotificationManager@@QEAA@XZ @ 0x1800D50B8 (--0WindowsPushNotificationManager@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<WindowsPushNotificationManager,IWindowsPushNotificationManager>(
        _QWORD *a1)
{
  WindowsPushNotificationManager *v2; // rax
  WindowsPushNotificationManager *v3; // rdi
  unsigned int v4; // esi

  *a1 = 0LL;
  v2 = (WindowsPushNotificationManager *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = WindowsPushNotificationManager::WindowsPushNotificationManager(v2);
    v4 = (**(__int64 (__fastcall ***)(WindowsPushNotificationManager *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_7eaa7489_d426_47c2_9c60_c51634b752b4,
           a1);
    (*(void (__fastcall **)(WindowsPushNotificationManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
