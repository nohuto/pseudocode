/*
 * XREFs of ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z @ 0x18019EBFC
 * Callers:
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x180192B80 (-GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x18019EA3C (-GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@2.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetThemeColor(
        SystemSettings::Personalization::ThemeHelper *this,
        struct ITheme *a2,
        unsigned int *a3,
        bool *a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::Personalization::ThemeHelper *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = this;
  *a3 = 0;
  *a4 = 0;
  v7 = (*(__int64 (__fastcall **)(struct ITheme *, SystemSettings::Personalization::ThemeHelper **))(*(_QWORD *)a2 + 392LL))(
         a2,
         &v11);
  if ( v7 < 0 )
  {
    v8 = 366LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( (_DWORD)v11 )
  {
    *a4 = 1;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(struct ITheme *, unsigned int *))(*(_QWORD *)a2 + 120LL))(a2, a3);
    if ( v7 < 0 )
    {
      v8 = 373LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
