/*
 * XREFs of ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConfirmationInterrupt@@$$QEAPEAU3@@Z @ 0x18036E3B8
 * Callers:
 *     SHCreateByValueOperationInterrupt @ 0x180373440 (SHCreateByValueOperationInterrupt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1802CE8C8 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??0CByValueConfirmationInterrupt@@QEAA@XZ @ 0x18036E91C (--0CByValueConfirmationInterrupt@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z @ 0x180370B78 (-RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CByValueConfirmationInterrupt,IConfirmationInterrupt,IConfirmationInterrupt *>(
        _QWORD *a1,
        struct IConfirmationInterrupt **a2)
{
  CByValueConfirmationInterrupt *v4; // rbx
  CByValueConfirmationInterrupt *v5; // rax
  int v6; // edi
  CByValueConfirmationInterrupt *v7; // rax
  CByValueConfirmationInterrupt *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v9 = 0LL;
  v5 = (CByValueConfirmationInterrupt *)operator new((DirectUI *)0x80, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
  {
    v7 = CByValueConfirmationInterrupt::CByValueConfirmationInterrupt(v5);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach((__int64 *)&v9, (__int64)v7);
    v4 = v9;
    v6 = CByValueConfirmationInterrupt::RuntimeClassInitialize(v9, *a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CByValueConfirmationInterrupt *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_47e7bb4d_2d83_4604_905c_0ee8eab077a4,
             a1);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(CByValueConfirmationInterrupt *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}
