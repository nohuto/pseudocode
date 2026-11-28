/*
 * XREFs of ??$Make@VCCachedFolderPath@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFolderPath@@@12@XZ @ 0x18041C854
 * Callers:
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x18041D4CC (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 *     ?_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x18041F078 (-_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAG.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CCachedFolderPath@@QEAA@XZ @ 0x18041CAF4 (--0CCachedFolderPath@@QEAA@XZ.c)
 */

CCachedFolderPath **__fastcall Microsoft::WRL::Details::Make<CCachedFolderPath>(CCachedFolderPath **a1)
{
  CCachedFolderPath *v2; // rax
  CCachedFolderPath *v3; // rdi

  *a1 = 0LL;
  v2 = (CCachedFolderPath *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v3 = CCachedFolderPath::CCachedFolderPath(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CCachedFolderPath *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
