/*
 * XREFs of ??$Make@VGroupNavigationBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VGroupNavigationBehavior@@@12@XZ @ 0x1804DB3C0
 * Callers:
 *     ?CreateBehavior@KeyboardNavigationBehaviorFactory@@UEAAJPEBGPEAPEAUIDuiBehavior@@@Z @ 0x1804DCEC0 (-CreateBehavior@KeyboardNavigationBehaviorFactory@@UEAAJPEBGPEAPEAUIDuiBehavior@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0WrlIDuiBehaviorImpl@@QEAA@XZ @ 0x18028A32C (--0WrlIDuiBehaviorImpl@@QEAA@XZ.c)
 */

WrlIDuiBehaviorImpl **__fastcall Microsoft::WRL::Details::Make<GroupNavigationBehavior>(WrlIDuiBehaviorImpl **a1)
{
  WrlIDuiBehaviorImpl *v2; // rax
  WrlIDuiBehaviorImpl *v3; // rbx

  *a1 = 0LL;
  v2 = (WrlIDuiBehaviorImpl *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    WrlIDuiBehaviorImpl::WrlIDuiBehaviorImpl(v2);
    *(_QWORD *)v3 = &GroupNavigationBehavior::`vftable';
    if ( *a1 )
      (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
