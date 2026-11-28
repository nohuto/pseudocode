/*
 * XREFs of ?ReleaseGlobalCacheObject@CAppResolver@@UEAAJXZ @ 0x1800F46B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Destroy@CAppResolverNotifyWnd@@QEAAXXZ @ 0x18006B1C0 (-Destroy@CAppResolverNotifyWnd@@QEAAXXZ.c)
 *     SHRegSetDWORDW @ 0x1800CE470 (SHRegSetDWORDW.c)
 *     ?StopMonitoring@CRegistryPackageChangeListenerBase@@QEAAXXZ @ 0x1800D55B0 (-StopMonitoring@CRegistryPackageChangeListenerBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolver::ReleaseGlobalCacheObject(CAppResolver *this)
{
  HWND *v1; // rbx
  int Value; // eax
  int v3; // eax
  DWORD CurrentProcessId; // eax
  wchar_t Buffer[12]; // [rsp+20h] [rbp-28h] BYREF

  if ( CAppResolver::s_fIsExplorerProcess )
  {
    v1 = (HWND *)*((_QWORD *)this + 13);
    CAppResolverNotifyWnd::Destroy(v1 + 79);
    CRegistryPackageChangeListenerBase::StopMonitoring((CRegistryPackageChangeListenerBase *)(v1 + 88));
    CRegistryPackageChangeListenerBase::StopMonitoring((CRegistryPackageChangeListenerBase *)(v1 + 99));
    AcquireSRWLockExclusive(&SRWLock);
    SafeRelease<IUpdatableItemSet>(&qword_18070CD18);
    byte_18070ABA9 = 1;
    ReleaseSRWLockExclusive(&SRWLock);
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_MAXIMUMVALUE|GLOBALCOUNTER_FOLDERSETTINGSCHANGE);
    SHRegSetDWORDW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
      L"FTACounter",
      Value);
    v3 = SHGlobalCounterGetValue(GLOBALCOUNTER_MAXIMUMVALUE);
    SHRegSetDWORDW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
      L"ItemStateStoreVersion",
      v3);
    CurrentProcessId = GetCurrentProcessId();
    _itow_s(CurrentProcessId, Buffer, 0xCuLL, 10);
    SHDeleteValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore\\WriteAccess",
      Buffer);
  }
  return 0LL;
}
