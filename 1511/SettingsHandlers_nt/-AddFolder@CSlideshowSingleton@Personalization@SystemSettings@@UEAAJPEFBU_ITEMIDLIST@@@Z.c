/*
 * XREFs of ?AddFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEFBU_ITEMIDLIST@@@Z @ 0x18017A0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C3C7C (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x18014EFE4 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N@Z @ 0x1801766F0 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAI@Z @ 0x1801771EC (-GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingle.c)
 *     ??$LockScreenSlideshowFolderAdded@AEAU_GUID@@AEAJAEAI@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEAJAEAI@Z @ 0x180179ED4 (--$LockScreenSlideshowFolderAdded@AEAU_GUID@@AEAJAEAI@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEAJ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::AddFolder(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        const struct _ITEMIDLIST *a2)
{
  char *v2; // rdi
  wil::TraceLoggingProvider *v4; // rax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = (char *)this - 168;
  v6 = SystemSettings::Personalization::CSlideshowFolderHelper::AddFolder(
         (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 8),
         a2,
         (struct SystemSettings::Personalization::ISlideshowSingleton *)((unsigned __int64)this & -(__int64)(this != (SystemSettings::Personalization::CSlideshowSingleton *)168)),
         0);
  v4 = ThemeSettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderCount(
      (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 8),
      (struct SystemSettings::Personalization::ISlideshowSingleton *)((unsigned __int64)this & -(__int64)(v2 != 0LL)),
      &v7);
    ThemeSettingsTelemetry::LockScreenSlideshowFolderAdded<_GUID &,long &,unsigned int &>(
      (__int128 *)this + 49,
      (__int64)&v6,
      (__int64)&v7);
  }
  return v6;
}
