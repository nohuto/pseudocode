/*
 * XREFs of ??$MakeAndInitialize@VAppResizeOperation@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVAppResizeOperation@@@Z @ 0x1804299AC
 * Callers:
 *     ?AppResizeOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180429A98 (-AppResizeOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x180029320 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0AppResizeOperation@@QEAA@XZ @ 0x180429A38 (--0AppResizeOperation@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AppResizeOperation,AppResizeOperation,>(
        AppResizeOperation **result)
{
  AppResizeOperation *v2; // rax
  int inited; // edi
  AppResizeOperation *v4; // rax
  AppResizeOperation *v5; // rbx
  Microsoft::WRL::ComPtr<AppResizeOperation> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v2 = (AppResizeOperation *)operator new(0xF0uLL, &std::nothrow);
  if ( v2 )
  {
    AppResizeOperation::AppResizeOperation(v2);
    v5 = v4;
    object.ptr_ = v4;
    inited = CObjectWithThreadUseDetection::InitApartmentId(&v4->CObjectWithThreadUseDetection);
    if ( inited >= 0 )
    {
      if ( v5 )
        v5->AddRef(v5);
      *result = v5;
      inited = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
