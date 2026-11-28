/*
 * XREFs of ?ReleaseGlobalCacheObject@CAppResolver@@UEAAJXZ @ 0x1800EE940
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Destroy@CAppResolverNotifyWnd@@QEAAXXZ @ 0x1800586CC (-Destroy@CAppResolverNotifyWnd@@QEAAXXZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 */

__int64 __fastcall CAppResolver::ReleaseGlobalCacheObject(CAppResolver *this)
{
  int Value; // eax

  if ( CAppResolver::s_fIsExplorerProcess )
  {
    CAppResolverNotifyWnd::Destroy((HWND *)(*((_QWORD *)this + 11) + 552LL));
    AcquireSRWLockExclusive(&SRWLock);
    SafeRelease<IViewSettings>(&qword_1806BCB20);
    byte_1806BCB28 = 1;
    ReleaseSRWLockExclusive(&SRWLock);
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_MAXIMUMVALUE|GLOBALCOUNTER_FOLDERSETTINGSCHANGE);
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
      L"FTACounter",
      Value);
  }
  return 0LL;
}
