/*
 * XREFs of ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConflictInterrupt@@$$QEAPEAU3@@Z @ 0x18036E4EC
 * Callers:
 *     SHCreateByValueOperationInterrupt @ 0x180373440 (SHCreateByValueOperationInterrupt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1802CE8C8 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??0CByValueSingleConflictInterrupt@@QEAA@XZ @ 0x18036E970 (--0CByValueSingleConflictInterrupt@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z @ 0x180370C40 (-RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CByValueSingleConflictInterrupt,IConflictInterrupt,IConflictInterrupt *>(
        _QWORD *a1,
        struct IConflictInterrupt **a2)
{
  CByValueSingleConflictInterrupt *v4; // rbx
  CByValueSingleConflictInterrupt *v5; // rax
  int v6; // edi
  CByValueSingleConflictInterrupt *v7; // rax
  CByValueSingleConflictInterrupt *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v9 = 0LL;
  v5 = (CByValueSingleConflictInterrupt *)operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
  {
    v7 = CByValueSingleConflictInterrupt::CByValueSingleConflictInterrupt(v5);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach((__int64 *)&v9, (__int64)v7);
    v4 = v9;
    v6 = CByValueSingleConflictInterrupt::RuntimeClassInitialize(v9, *a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CByValueSingleConflictInterrupt *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_6faf1156_8855_47b5_bdc8_4555d13c095f,
             a1);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(CByValueSingleConflictInterrupt *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}
