/*
 * XREFs of ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConflictInterrupt@@$$QEAPEAU3@@Z @ 0x1803FD4B0
 * Callers:
 *     SHCreateByValueOperationInterrupt @ 0x180402978 (SHCreateByValueOperationInterrupt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x18025D1A0 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??1?$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18025D1DC (--1-$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CByValueSingleConflictInterrupt@@QEAA@XZ @ 0x1803FD94C (--0CByValueSingleConflictInterrupt@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z @ 0x1803FFEE0 (-RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CByValueSingleConflictInterrupt,IConflictInterrupt,IConflictInterrupt *>(
        _QWORD *a1,
        struct IConflictInterrupt **a2)
{
  CByValueSingleConflictInterrupt *v4; // rbx
  void *v5; // rax
  int v6; // edi
  CByValueSingleConflictInterrupt *v7; // rax
  CByValueSingleConflictInterrupt *v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v9 = 0LL;
  v5 = operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&TLV::nothrow);
  v10 = v5;
  if ( v5 )
  {
    v7 = CByValueSingleConflictInterrupt::CByValueSingleConflictInterrupt((CByValueSingleConflictInterrupt *)v5);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach((__int64 *)&v9, (__int64)v7);
    v10 = 0LL;
    v4 = v9;
    v6 = CByValueSingleConflictInterrupt::RuntimeClassInitialize(v9, *a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CByValueSingleConflictInterrupt *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_7ccbc4d6_7ac7_415c_b5be_faf75d8a1e85,
             a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CFilePlaceholder>::~MakeAllocator<CFilePlaceholder>(&v10);
  if ( v4 )
    (*(void (__fastcall **)(CByValueSingleConflictInterrupt *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}
