/*
 * XREFs of ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x18007DBF0
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x18007DCB4 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1800CBDC0 (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 */

__int64 __fastcall TabletModeController::GetShellModePreference(
        TabletModeController *this,
        SHELLMODE_PREFERENCE *preference)
{
  HKEY__ **v2; // rsi
  unsigned int v3; // edi
  SHELLMODE_PREFERENCE v5; // ebx
  HKEY__ *keys[2]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int shellModePreference; // [rsp+50h] [rbp+18h] BYREF

  v2 = keys;
  v3 = 0;
  *(__m128i *)keys = _mm_load_si128((const __m128i *)&_xmm_ffffffff80000002ffffffff80000001);
  v5 = SP_ENTER_PREVIOUS_MODE;
  while ( SHRegGetDWORD(
            *v2,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
            L"SignInMode",
            &shellModePreference) < 0
       || shellModePreference > 2 )
  {
    ++v3;
    ++v2;
    if ( v3 >= 2 )
      goto LABEL_4;
  }
  *preference = shellModePreference;
LABEL_4:
  if ( v3 == 2 )
  {
    if ( Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(SmallScreenEnhancements)
      && (unsigned int)PowerDeterminePlatformRoleEx(2LL) == 8
      || IsPPIEdition() )
    {
      v5 = SP_FIRST;
    }
    *preference = v5;
  }
  return 0LL;
}
