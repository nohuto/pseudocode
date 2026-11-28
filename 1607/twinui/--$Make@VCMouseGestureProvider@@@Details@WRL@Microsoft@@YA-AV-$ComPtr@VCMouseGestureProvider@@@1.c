/*
 * XREFs of ??$Make@VCMouseGestureProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ @ 0x1803F5DD0
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1803F754C (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0CMouseGestureProvider@@QEAA@XZ @ 0x1803FA900 (--0CMouseGestureProvider@@QEAA@XZ.c)
 */

CMouseGestureProvider **__fastcall Microsoft::WRL::Details::Make<CMouseGestureProvider>(CMouseGestureProvider **a1)
{
  CMouseGestureProvider *v2; // rax
  CMouseGestureProvider *v3; // rdi

  *a1 = 0LL;
  v2 = (CMouseGestureProvider *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CMouseGestureProvider::CMouseGestureProvider(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CMouseGestureProvider *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
