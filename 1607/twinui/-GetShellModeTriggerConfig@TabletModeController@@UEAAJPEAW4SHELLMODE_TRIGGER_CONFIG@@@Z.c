/*
 * XREFs of ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@@Z @ 0x180107700
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180107778 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall TabletModeController::GetShellModeTriggerConfig(
        TabletModeController *this,
        enum SHELLMODE_TRIGGER_CONFIG *a2)
{
  HKEY *v2; // rdi
  unsigned int v4; // ebx
  __m128i si128; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = (HKEY *)&si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffff80000002ffffffff80000001);
  v4 = 0;
  while ( SHRegGetDWORD(
            *v2,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
            (const WCHAR *)L"ConvertibleSlateModePromptPreference",
            &v7) < 0
       || v7 > 2
       || *v2 == HKEY_LOCAL_MACHINE && v7 == 2 )
  {
    ++v4;
    ++v2;
    if ( v4 >= 2 )
      goto LABEL_4;
  }
  *(_DWORD *)a2 = v7;
LABEL_4:
  if ( v4 == 2 )
    *(_DWORD *)a2 = 1;
  return 0LL;
}
