/*
 * XREFs of ??$MakeAndInitialize@VCTransferFallback@@UITransferDestination@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUITransferDestination@@AEAPEAUIShellItem@@@Z @ 0x18030AA7C
 * Callers:
 *     SHCreateTransferFallback @ 0x18030C2B0 (SHCreateTransferFallback.c)
 * Callees:
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x180193F20 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CTransferFallback@@QEAA@XZ @ 0x18030AC60 (--0CTransferFallback@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTransferFallback,ITransferDestination,IShellItem * &>(
        _QWORD *a1,
        __int64 *a2)
{
  CTransferFallback *v4; // rax
  __int64 *v5; // rbx
  unsigned int v6; // edi

  *a1 = 0LL;
  v4 = (CTransferFallback *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
  {
    v5 = (__int64 *)CTransferFallback::CTransferFallback(v4);
    Microsoft::WRL::ComPtr<IShellItem>::operator=(v5 + 3, *a2);
    v6 = (*(__int64 (__fastcall **)(__int64 *, GUID *, _QWORD *))*v5)(
           v5,
           &GUID_48addd32_3ca5_4124_abe3_b5a72531b207,
           a1);
    (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
