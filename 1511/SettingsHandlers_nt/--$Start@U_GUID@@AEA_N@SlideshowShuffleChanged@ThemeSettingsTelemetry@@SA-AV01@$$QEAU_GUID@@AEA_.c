/*
 * XREFs of ??$Start@U_GUID@@AEA_N@SlideshowShuffleChanged@ThemeSettingsTelemetry@@SA?AV01@$$QEAU_GUID@@AEA_N@Z @ 0x18014B9A0
 * Callers:
 *     ?SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180150B40 (-SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180088FBC (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x18014EFE4 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?StartActivity@SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAAXU_GUID@@_N@Z @ 0x180151EE8 (-StartActivity@SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAAXU_GUID@@_N@Z.c)
 */

ThemeSettingsTelemetry::SlideshowShuffleChanged *__fastcall ThemeSettingsTelemetry::SlideshowShuffleChanged::Start<_GUID,bool &>(
        ThemeSettingsTelemetry::SlideshowShuffleChanged *this,
        struct _GUID *a2,
        char *a3)
{
  struct ThemeSettingsTelemetry *v6; // rax
  char v7; // r8
  struct _GUID v9; // [rsp+20h] [rbp-18h] BYREF

  v6 = ThemeSettingsTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    this,
    *((_QWORD *)v6 + 1),
    (__int64)"SlideshowShuffleChanged");
  *(_QWORD *)this = &ThemeSettingsTelemetry::SlideshowShuffleChanged::`vftable';
  v7 = *a3;
  v9 = *a2;
  ThemeSettingsTelemetry::SlideshowShuffleChanged::StartActivity(this, &v9, v7);
  return this;
}
