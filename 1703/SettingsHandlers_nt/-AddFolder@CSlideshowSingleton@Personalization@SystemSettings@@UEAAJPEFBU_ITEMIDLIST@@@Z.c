/*
 * XREFs of ?AddFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEFBU_ITEMIDLIST@@@Z @ 0x18019B710
 * Callers:
 *     <none>
 * Callees:
 *     atexit @ 0x18001B944 (atexit.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C7244 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1Completer@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18016AA0C (--1Completer@-$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x180198160 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAI@Z @ 0x180198A30 (-GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingle.c)
 *     ??$LockScreenSlideshowFolderAdded@AEAU_GUID@@AEAJAEAI@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEAJAEAI@Z @ 0x18019B508 (--$LockScreenSlideshowFolderAdded@AEAU_GUID@@AEAJAEAI@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEAJ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::AddFolder(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        const struct _ITEMIDLIST *a2)
{
  struct SystemSettings::Personalization::ISlideshowSingleton *v3; // rdi
  _RTL_RUN_ONCE *v5; // [rsp+30h] [rbp-10h] BYREF
  int v6; // [rsp+38h] [rbp-8h]
  unsigned int v7; // [rsp+70h] [rbp+30h] BYREF
  BOOL fPending; // [rsp+80h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+88h] [rbp+48h] BYREF

  v3 = (struct SystemSettings::Personalization::ISlideshowSingleton *)((unsigned __int64)this & -(__int64)(this != (SystemSettings::Personalization::CSlideshowSingleton *)168));
  v7 = SystemSettings::Personalization::CSlideshowFolderHelper::AddFolder(
         (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 8),
         a2,
         v3,
         0,
         0);
  InitOnceBeginInitialize(&`ThemeSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = &`ThemeSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_18040F9B0;
    qword_18040F9B0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    atexit(lambda_216a908e562374e75946d2a70ed63b6e_::_lambda_invoker_cdecl_);
    v6 = 0;
    wil::details::static_lazy<ThemeSettingsTelemetry>::Completer::~Completer((__int64)&v5);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderCount(
      (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 8),
      v3,
      (unsigned int *)&fPending);
    ThemeSettingsTelemetry::LockScreenSlideshowFolderAdded<_GUID &,long &,unsigned int &>(
      (__int128 *)this + 49,
      (__int64)&v7,
      (__int64)&fPending);
  }
  return v7;
}
