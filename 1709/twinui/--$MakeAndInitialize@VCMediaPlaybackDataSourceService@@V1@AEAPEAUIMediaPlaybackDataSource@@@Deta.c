/*
 * XREFs of ??$MakeAndInitialize@VCMediaPlaybackDataSourceService@@V1@AEAPEAUIMediaPlaybackDataSource@@@Details@WRL@Microsoft@@YAJPEAPEAVCMediaPlaybackDataSourceService@@AEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801C7538
 * Callers:
 *     ?s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1801CA9D8 (-s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180027B88 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CMediaPlaybackDataSourceService@@QEAA@XZ @ 0x1801C7DD4 (--0CMediaPlaybackDataSourceService@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMediaPlaybackDataSourceService,CMediaPlaybackDataSourceService,IMediaPlaybackDataSource * &>(
        CMediaPlaybackDataSourceService **result,
        IUnknown **<args_0>)
{
  CMediaPlaybackDataSourceService *v4; // rax
  int v5; // edi
  IUnknown *v6; // r9
  CMediaPlaybackDataSourceService *v7; // rax
  CMediaPlaybackDataSourceService *v8; // rbx
  __int64 v9; // rdx
  Microsoft::WRL::ComPtr<CMediaPlaybackDataSourceService> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v4 = (CMediaPlaybackDataSourceService *)operator new(0x50uLL, &std::nothrow);
  if ( v4 )
  {
    CMediaPlaybackDataSourceService::CMediaPlaybackDataSourceService(v4);
    v6 = *<args_0>;
    v8 = v7;
    object.ptr_ = v7;
    v5 = AgileGitPtr::Initialize(&v7->_gpMediaPlaybackDataSource, v9, &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6, v6);
    if ( v5 >= 0 )
    {
      if ( v8 )
        v8->AddRef(v8);
      *result = v8;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
