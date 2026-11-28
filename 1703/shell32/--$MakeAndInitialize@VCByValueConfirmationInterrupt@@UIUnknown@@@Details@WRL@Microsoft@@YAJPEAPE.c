/*
 * XREFs of ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18036E464
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCByValueConfirmationInterrupt@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18036F260 (-CreateInstance@-$SimpleClassFactory@VCByValueConfirmationInterrupt@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1802CE8C8 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??0CByValueConfirmationInterrupt@@QEAA@XZ @ 0x18036E91C (--0CByValueConfirmationInterrupt@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CByValueConfirmationInterrupt,IUnknown>(_QWORD *a1)
{
  CByValueConfirmationInterrupt *v2; // rax
  CByValueConfirmationInterrupt *v3; // rax
  __int64 v4; // rbx
  unsigned int v5; // edi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v2 = (CByValueConfirmationInterrupt *)operator new((DirectUI *)0x80, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v3 = CByValueConfirmationInterrupt::CByValueConfirmationInterrupt(v2);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach((__int64 *)&v7, (__int64)v3);
    v4 = (__int64)v7;
    v5 = (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
