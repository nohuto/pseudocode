/*
 * XREFs of ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@@Z @ 0x18007DB70
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x18007DCB4 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall TabletModeController::GetShellModeTriggerConfig(
        TabletModeController *this,
        SHELLMODE_TRIGGER_CONFIG *config)
{
  HKEY__ **v2; // rdi
  unsigned int v4; // ebx
  HKEY__ *keys[2]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int shellModeTriggerConfig; // [rsp+50h] [rbp+18h] BYREF

  v2 = keys;
  *(__m128i *)keys = _mm_load_si128((const __m128i *)&_xmm_ffffffff80000002ffffffff80000001);
  v4 = 0;
  while ( SHRegGetDWORD(
            *v2,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
            L"ConvertibleSlateModePromptPreference",
            &shellModeTriggerConfig) < 0
       || shellModeTriggerConfig > 2
       || *v2 == (HKEY__ *)-2147483646LL && shellModeTriggerConfig == 2 )
  {
    ++v4;
    ++v2;
    if ( v4 >= 2 )
      goto LABEL_4;
  }
  *config = shellModeTriggerConfig;
LABEL_4:
  if ( v4 == 2 )
    *config = STC_ALWAYS_PROMPT;
  return 0LL;
}
