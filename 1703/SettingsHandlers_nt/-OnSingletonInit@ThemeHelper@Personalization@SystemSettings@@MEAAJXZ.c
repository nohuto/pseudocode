/*
 * XREFs of ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x18019F970
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180013AB4 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180055F44 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180082744 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800E29A4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?CoWaitForWindowEvent@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18019DC4C (-CoWaitForWindowEvent@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?InitiateThemeManager@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18019F4A4 (-InitiateThemeManager@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A0188 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801A02DC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CAX_NW4Reportin.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18028E294 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::OnSingletonInit(wil::details **this)
{
  int v2; // eax
  struct wil::ThreadErrorContext *v3; // r8
  int LastError; // ebx
  __int64 v5; // rdx
  wil::details *Event; // rbx
  const char *v8; // r9
  void *v9; // rdx
  int v10[2]; // [rsp+28h] [rbp-40h] BYREF
  int v11; // [rsp+34h] [rbp-34h]
  _QWORD v12[3]; // [rsp+38h] [rbp-30h] BYREF
  __int16 v13; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v12[0] = retaddr;
  v12[1] = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
  v12[2] = 0LL;
  v13 = 58;
  wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::ReportUsageToService(this);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
  v2 = ThemeAppModelWrapper::Initialize(
         (ThemeAppModelWrapper *)(this + 94),
         (struct IThemeExtensionCallback *)((unsigned __int64)(this + 21) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  LastError = v2;
  if ( v2 >= 0 )
    LastError = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x3C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v2);
  if ( LastError < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)LastError,
      (int)v10,
      v3,
      (unsigned int)v12,
      (const struct DiagnosticsInfo *)0xFFFFFFFFFFFFFFFELL);
  if ( *(_QWORD *)v10 )
    *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
  if ( LastError < 0 )
  {
    v5 = 63LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)LastError);
    return (unsigned int)LastError;
  }
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      this + 91,
      Event);
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x15B0,
                  (__int64)"internal\\sdk\\inc\\wil\\resultmacros.h",
                  v8);
  }
  if ( LastError < 0 )
  {
    v5 = 65LL;
    goto LABEL_10;
  }
  *((_DWORD *)this + 184) = 0;
  if ( SHCreateThread(SystemSettings::Personalization::ThemeHelper::s_ThemeChangeListenerThread, this, 0xCu, 0LL) )
  {
    LastError = SystemSettings::Personalization::ThemeHelper::CoWaitForWindowEvent((HANDLE *)this);
    if ( LastError < 0 )
    {
      v5 = 69LL;
      goto LABEL_10;
    }
    LastError = *((_DWORD *)this + 184);
    if ( LastError < 0 )
    {
      v5 = 70LL;
      goto LABEL_10;
    }
  }
  else
  {
    wil::details::SetEvent(this[91], v9);
  }
  LastError = SystemSettings::Personalization::ThemeHelper::InitiateThemeManager((SystemSettings::Personalization::ThemeHelper *)this);
  if ( LastError < 0 )
  {
    v5 = 78LL;
    goto LABEL_10;
  }
  return 0LL;
}
