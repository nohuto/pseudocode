/*
 * XREFs of ??$MakeAndInitialize@VPPILayoutOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVPPILayoutOperation@@@Z @ 0x180465A44
 * Callers:
 *     ?PPILayoutOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180466110 (-PPILayoutOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18003E7A0 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0PPILayoutOperation@@QEAA@XZ @ 0x180465B6C (--0PPILayoutOperation@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PPILayoutOperation,PPILayoutOperation>(
        PPILayoutOperation **ppvObject)
{
  PPILayoutOperation *v2; // rax
  int inited; // edi
  PPILayoutOperation *v4; // rax
  PPILayoutOperation *v5; // rbx
  Microsoft::WRL::ComPtr<PPILayoutOperation> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v2 = (PPILayoutOperation *)operator new(0xE0uLL, &std::nothrow);
  if ( v2 )
  {
    PPILayoutOperation::PPILayoutOperation(v2);
    v5 = v4;
    object.ptr_ = v4;
    inited = CObjectWithThreadUseDetection::InitApartmentId(&v4->CObjectWithThreadUseDetection);
    if ( inited >= 0 )
    {
      if ( v5 )
        v5->AddRef(v5);
      *ppvObject = v5;
      inited = 0;
    }
  }
  else
  {
    inited = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return (unsigned int)inited;
}
