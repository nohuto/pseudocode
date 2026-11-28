/*
 * XREFs of ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180169B40
 * Callers:
 *     ??$Start@U_GUID@@AEA_N@SlideshowShuffleChanged@ThemeSettingsTelemetry@@SA?AV01@$$QEAU_GUID@@AEA_N@Z @ 0x180169784 (--$Start@U_GUID@@AEA_N@SlideshowShuffleChanged@ThemeSettingsTelemetry@@SA-AV01@$$QEAU_GUID@@AEA_.c)
 *     ??$Start@$$V@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@SA?AV01@XZ @ 0x180191478 (--$Start@$$V@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@ThemeSaveActivity@ThemeSettingsTelemetry@@SA?AV01@XZ @ 0x1801914A8 (--$Start@$$V@ThemeSaveActivity@ThemeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@DeleteThemeActivity@ThemeSettingsTelemetry@@SA?AV01@XZ @ 0x18019494C (--$Start@$$V@DeleteThemeActivity@ThemeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@SetCurrentThemeActivity@ThemeSettingsTelemetry@@SA?AV01@XZ @ 0x18019497C (--$Start@$$V@SetCurrentThemeActivity@ThemeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@ShareThemeActivity@ThemeSettingsTelemetry@@SA?AV01@XZ @ 0x1801949AC (--$Start@$$V@ShareThemeActivity@ThemeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@SA?AV01@XZ @ 0x18019C848 (--$Start@$$V@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@SA?AV01@XZ @ 0x18019C878 (--$Start@$$V@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@SA?AV01@XZ @ 0x18019C8A8 (--$Start@$$V@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@SetStartImageFromPicker@ThemeSettingsTelemetry@@SA?AV01@XZ @ 0x1801D3BD4 (--$Start@$$V@SetStartImageFromPicker@ThemeSettingsTelemetry@@SA-AV01@XZ.c)
 * Callees:
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 */

__int64 __fastcall wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *v4; // rcx
  __int64 result; // rax

  v2 = a1 + 56;
  *(_QWORD *)a1 = &wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 40) = a1 + 96;
  *(_QWORD *)(a1 + 16) = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = a1 + 56;
  v4 = (_QWORD *)(a1 + 136);
  *(_DWORD *)v2 = 0;
  *(_BYTE *)(v2 + 4) = 0;
  *(_QWORD *)(v2 + 48) = a2;
  *(_BYTE *)(v2 + 64) = 0;
  *(_DWORD *)(v2 + 40) = 0;
  *(_QWORD *)(v2 + 56) = 0LL;
  *(_QWORD *)(v2 + 72) = 1LL;
  v4[18] = 0LL;
  v4[19] = 0LL;
  memset_0(v4, 0, 0x90uLL);
  *(_QWORD *)(v2 + 240) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 304) = 0LL;
  return result;
}
