/*
 * XREFs of ??$MakeAndInitialize@VCDelegatingTransfer@@UITransferSource2@@AEAPEAUITransferProvider@@AEAW4DELEGATING_TRANSFER_FLAGS@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUITransferSource2@@AEAPEAUITransferProvider@@AEAW4DELEGATING_TRANSFER_FLAGS@@AEAPEAUHWND__@@@Z @ 0x18024E508
 * Callers:
 *     SHCreateDelegatingTransfer @ 0x180250060 (SHCreateDelegatingTransfer.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CDelegatingTransfer@@QEAA@XZ @ 0x18024E5F0 (--0CDelegatingTransfer@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDelegatingTransfer,ITransferSource2,ITransferProvider * &,enum DELEGATING_TRANSFER_FLAGS &,HWND__ * &>(
        _QWORD *a1,
        __int64 *a2,
        int *a3,
        __int64 *a4)
{
  CDelegatingTransfer *v8; // rax
  CDelegatingTransfer *v9; // rax
  __int64 v10; // rbp
  CDelegatingTransfer *v11; // rbx
  __int64 v12; // rdi
  int v13; // esi
  __int64 v14; // rcx
  unsigned int v15; // edi

  *a1 = 0LL;
  v8 = (CDelegatingTransfer *)operator new((DirectUI *)0x70, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v8 )
  {
    v9 = CDelegatingTransfer::CDelegatingTransfer(v8);
    v10 = *a4;
    v11 = v9;
    v12 = *a2;
    v13 = *a3;
    *((_DWORD *)v9 + 26) = 2;
    if ( *((_QWORD *)v9 + 6) != v12 )
    {
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      v14 = *((_QWORD *)v11 + 6);
      *((_QWORD *)v11 + 6) = v12;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    *((_DWORD *)v11 + 14) = v13;
    *((_QWORD *)v11 + 12) = v10;
    v15 = (**(__int64 (__fastcall ***)(CDelegatingTransfer *, GUID *, _QWORD *))v11)(
            v11,
            &GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5,
            a1);
    (*(void (__fastcall **)(CDelegatingTransfer *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v15;
}
