/*
 * XREFs of ?RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x1801A6550
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800CA620 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x1801793D4 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAI@Z @ 0x1801A2DA0 (-GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingle.c)
 *     ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z @ 0x1801A3B3C (-RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@2.c)
 *     ??$LockScreenSlideshowFolderRemoved@AEAU_GUID@@AEAJAEAI@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEAJAEAI@Z @ 0x1801A5AF4 (--$LockScreenSlideshowFolderRemoved@AEAU_GUID@@AEAJAEAI@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AE.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::RemoveFolder(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        IShellItem *a2)
{
  char *v2; // rdi
  wil::TraceLoggingProvider *v4; // rax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = (char *)this - 168;
  v6 = SystemSettings::Personalization::CSlideshowFolderHelper::RemoveFolder(
         (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 8),
         a2,
         (struct SystemSettings::Personalization::ISlideshowSingleton *)((unsigned __int64)this & -(__int64)(this != (SystemSettings::Personalization::CSlideshowSingleton *)168)));
  v4 = ThemeSettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderCount(
      (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 8),
      (struct SystemSettings::Personalization::ISlideshowSingleton *)((unsigned __int64)this & -(__int64)(v2 != 0LL)),
      &v7);
    ThemeSettingsTelemetry::LockScreenSlideshowFolderRemoved<_GUID &,long &,unsigned int &>(
      (__int128 *)this + 49,
      (__int64)&v6,
      (__int64)&v7);
  }
  return v6;
}
