/*
 * XREFs of ??$Make@VCCachedFolderPath@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFolderPath@@@12@XZ @ 0x1803F9398
 * Callers:
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x1803FA6AC (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 *     ?_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x1803FECE4 (-_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAG.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCachedFolderPath@@QEAA@XZ @ 0x1803F96A8 (--0CCachedFolderPath@@QEAA@XZ.c)
 */

CCachedFolderPath **__fastcall Microsoft::WRL::Details::Make<CCachedFolderPath>(CCachedFolderPath **a1)
{
  CCachedFolderPath *v2; // rax
  CCachedFolderPath *v3; // rbp

  *a1 = 0LL;
  v2 = (CCachedFolderPath *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CCachedFolderPath::CCachedFolderPath(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CCachedFolderPath *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
