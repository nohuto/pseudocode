/*
 * XREFs of ??$Make@VCFakeStreamForReadProbe@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFakeStreamForReadProbe@@@12@XZ @ 0x18047BF38
 * Callers:
 *     ?HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x180254C08 (-HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@K.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CFakeStreamForReadProbe@@QEAA@XZ @ 0x18047BF98 (--0CFakeStreamForReadProbe@@QEAA@XZ.c)
 */

CFakeStreamForReadProbe **__fastcall Microsoft::WRL::Details::Make<CFakeStreamForReadProbe>(
        CFakeStreamForReadProbe **a1)
{
  CFakeStreamForReadProbe *v2; // rax
  CFakeStreamForReadProbe *Probe; // rdi

  *a1 = 0LL;
  v2 = (CFakeStreamForReadProbe *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    Probe = CFakeStreamForReadProbe::CFakeStreamForReadProbe(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CFakeStreamForReadProbe *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = Probe;
  }
  return a1;
}
