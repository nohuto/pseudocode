/*
 * XREFs of ??$MakeAndInitialize@VTabletModePositionerOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModePositionerOperation@@@Z @ 0x18046442C
 * Callers:
 *     ?TabletModePositionerOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804659A0 (-TabletModePositionerOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18003E7A0 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0TabletModePositionerOperation@@QEAA@XZ @ 0x180464554 (--0TabletModePositionerOperation@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TabletModePositionerOperation,TabletModePositionerOperation>(
        TabletModePositionerOperation **ppvObject)
{
  TabletModePositionerOperation *v2; // rax
  int inited; // edi
  TabletModePositionerOperation *v4; // rax
  TabletModePositionerOperation *v5; // rbx
  Microsoft::WRL::ComPtr<TabletModePositionerOperation> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v2 = (TabletModePositionerOperation *)operator new(0xE0uLL, &std::nothrow);
  if ( v2 )
  {
    TabletModePositionerOperation::TabletModePositionerOperation(v2);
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
