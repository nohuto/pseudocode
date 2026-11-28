/*
 * XREFs of ??$MakeAndInitialize@VCMediaPlaybackDataSourceService@@V1@AEAPEAUIMediaPlaybackDataSource@@@Details@WRL@Microsoft@@YAJPEAPEAVCMediaPlaybackDataSourceService@@AEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801E74B0
 * Callers:
 *     ?s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1801EAEDC (-s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800733A8 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CMediaPlaybackDataSourceService@@QEAA@XZ @ 0x1801E7D3C (--0CMediaPlaybackDataSourceService@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMediaPlaybackDataSourceService,CMediaPlaybackDataSourceService,IMediaPlaybackDataSource * &>(
        CMediaPlaybackDataSourceService **ppvObject,
        IUnknown **arg1)
{
  CMediaPlaybackDataSourceService *v4; // rax
  int v5; // edi
  IUnknown *v6; // r9
  CMediaPlaybackDataSourceService *v7; // rax
  CMediaPlaybackDataSourceService *v8; // rbx
  __int64 v9; // rdx
  Microsoft::WRL::ComPtr<CMediaPlaybackDataSourceService> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v4 = (CMediaPlaybackDataSourceService *)operator new(0x40uLL, &std::nothrow);
  if ( v4 )
  {
    CMediaPlaybackDataSourceService::CMediaPlaybackDataSourceService(v4);
    v6 = *arg1;
    v8 = v7;
    object.ptr_ = v7;
    v5 = AgileGitPtr::Initialize(&v7->_gpMediaPlaybackDataSource, v9, &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6, v6);
    if ( v5 >= 0 )
    {
      if ( v8 )
        v8->AddRef(v8);
      *ppvObject = v8;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return (unsigned int)v5;
}
