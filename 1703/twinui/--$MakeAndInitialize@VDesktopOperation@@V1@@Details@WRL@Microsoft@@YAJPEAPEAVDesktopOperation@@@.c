/*
 * XREFs of ??$MakeAndInitialize@VDesktopOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopOperation@@@Z @ 0x18041A504
 * Callers:
 *     ?DesktopOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18041AC94 (-DesktopOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18003E7A0 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0DesktopOperation@@QEAA@XZ @ 0x18041A6D4 (--0DesktopOperation@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DesktopOperation,DesktopOperation>(
        DesktopOperation **ppvObject)
{
  DesktopOperation *v2; // rax
  int inited; // edi
  DesktopOperation *v4; // rax
  DesktopOperation *v5; // rbx
  Microsoft::WRL::ComPtr<DesktopOperation> object; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<DesktopOperation> allocator; // [rsp+58h] [rbp+10h]
  void *buffer; // [rsp+60h] [rbp+18h]
  DesktopOperation *v10; // [rsp+68h] [rbp+20h]

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v2 = (DesktopOperation *)operator new(0xE0uLL, &std::nothrow);
  allocator.buffer_ = v2;
  buffer = v2;
  if ( v2 )
  {
    v10 = v2;
    DesktopOperation::DesktopOperation(v2);
    v5 = v4;
    object.ptr_ = v4;
    allocator.buffer_ = 0LL;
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
