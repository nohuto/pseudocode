/*
 * XREFs of ??$MakeAndInitialize@VPPILayoutOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVPPILayoutOperation@@@Z @ 0x18052DF28
 * Callers:
 *     ?PPILayoutOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18052E544 (-PPILayoutOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x180139088 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0PPILayoutOperation@@QEAA@XZ @ 0x18052E070 (--0PPILayoutOperation@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PPILayoutOperation,PPILayoutOperation>(
        PPILayoutOperation **a1)
{
  void *v2; // rax
  int inited; // edi
  PPILayoutOperation *v4; // rax
  PPILayoutOperation *v5; // rbx
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  PPILayoutOperation *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v2 = operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = PPILayoutOperation::PPILayoutOperation((PPILayoutOperation *)v2);
    v7 = 0LL;
    v5 = v4;
    v8 = v4;
    inited = CObjectWithThreadUseDetection::InitApartmentId((PPILayoutOperation *)((char *)v4 + 176));
    if ( inited >= 0 )
    {
      if ( v5 )
        (*(void (__fastcall **)(PPILayoutOperation *))(*(_QWORD *)v5 + 8LL))(v5);
      *a1 = v5;
      inited = 0;
    }
  }
  else
  {
    inited = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)inited;
}
