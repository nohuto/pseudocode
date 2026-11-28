/*
 * XREFs of ??$Make@VLockScreenOverlayEnabled@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenOverlayEnabled@Personalization@SystemSettings@@@12@XZ @ 0x1801628DC
 * Callers:
 *     ?CreateInstance@LockScreenOverlayEnabled@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180162C60 (-CreateInstance@LockScreenOverlayEnabled@Personalization@SystemSettings@@SAJPEBUSettingDBItem@Da.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x180162A30 (--0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenOverlayEnabled>(
        __int64 *a1)
{
  SystemSettings::Personalization::LockScreenOverlayEnabled *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::LockScreenOverlayEnabled *)operator new(
                                                                      0x100uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::LockScreenOverlayEnabled::LockScreenOverlayEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
