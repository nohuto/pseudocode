/*
 * XREFs of ??$MakeAndInitialize@VDesktopOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopOperation@@@Z @ 0x180021F7C
 * Callers:
 *     ?DesktopOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800220A0 (-DesktopOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VDesktopOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x180021568 (-InternalRelease@-$ComPtr@VDesktopOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0DesktopOperation@@QEAA@XZ @ 0x180021D00 (--0DesktopOperation@@QEAA@XZ.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x180139088 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DesktopOperation,DesktopOperation>(DesktopOperation **a1)
{
  DesktopOperation *v2; // rax
  DesktopOperation *v3; // rbx
  int inited; // edi
  DesktopOperation *v6; // [rsp+50h] [rbp+8h] BYREF
  DesktopOperation *v7; // [rsp+58h] [rbp+10h]
  DesktopOperation *v8; // [rsp+60h] [rbp+18h]
  DesktopOperation *v9; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v6 = 0LL;
  v2 = (DesktopOperation *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  v8 = v2;
  if ( v2 )
  {
    v9 = v2;
    v3 = DesktopOperation::DesktopOperation(v2);
    v6 = v3;
    v7 = 0LL;
    inited = CObjectWithThreadUseDetection::InitApartmentId((DesktopOperation *)((char *)v3 + 176));
    if ( inited >= 0 )
    {
      if ( v3 )
        (*(void (__fastcall **)(DesktopOperation *))(*(_QWORD *)v3 + 8LL))(v3);
      *a1 = v3;
      inited = 0;
    }
  }
  else
  {
    inited = -2147024882;
  }
  Microsoft::WRL::ComPtr<DesktopOperation>::InternalRelease((__int64 *)&v6);
  return (unsigned int)inited;
}
