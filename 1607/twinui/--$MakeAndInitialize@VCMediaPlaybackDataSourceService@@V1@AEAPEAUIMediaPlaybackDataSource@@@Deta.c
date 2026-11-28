/*
 * XREFs of ??$MakeAndInitialize@VCMediaPlaybackDataSourceService@@V1@AEAPEAUIMediaPlaybackDataSource@@@Details@WRL@Microsoft@@YAJPEAPEAVCMediaPlaybackDataSourceService@@AEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1802ED7F8
 * Callers:
 *     ?s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1802F161C (-s_ProfferService@CMediaPlaybackDataSourceService@@SAJPEAUIMediaPlaybackDataSource@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CMediaPlaybackDataSourceService@@QEAA@XZ @ 0x1802EE120 (--0CMediaPlaybackDataSourceService@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMediaPlaybackDataSourceService,CMediaPlaybackDataSourceService,IMediaPlaybackDataSource * &>(
        CMediaPlaybackDataSourceService **a1,
        IUnknown **a2)
{
  void *v4; // rax
  HRESULT AgileReference; // edi
  CMediaPlaybackDataSourceService *v6; // rax
  CMediaPlaybackDataSourceService *v7; // rbx
  IUnknown *v8; // rdi
  __int64 v9; // rcx
  IAgileReference *v10; // rcx
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF
  void *v13; // [rsp+50h] [rbp+18h] BYREF
  CMediaPlaybackDataSourceService *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v4;
  if ( v4 )
  {
    v6 = CMediaPlaybackDataSourceService::CMediaPlaybackDataSourceService((CMediaPlaybackDataSourceService *)v4);
    v13 = 0LL;
    v7 = v6;
    v8 = *a2;
    v14 = v6;
    v9 = *((_QWORD *)v6 + 7);
    if ( v9 )
    {
      *((_QWORD *)v6 + 7) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( !v8 )
      goto LABEL_12;
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
                       v8,
                       &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v10 = ppAgileReference;
    }
    else
    {
      v10 = (IAgileReference *)*((_QWORD *)v7 + 7);
      *((_QWORD *)v7 + 7) = ppAgileReference;
    }
    if ( v10 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
    }
    if ( AgileReference >= 0 )
    {
LABEL_12:
      if ( v7 )
        (*(void (__fastcall **)(CMediaPlaybackDataSourceService *))(*(_QWORD *)v7 + 8LL))(v7);
      *a1 = v7;
      AgileReference = 0;
    }
  }
  else
  {
    AgileReference = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)AgileReference;
}
