/*
 * XREFs of ??$MakeAndInitialize@VCBackStackMusicPlayActivationInfo@@V1@PEAUIMediaPlaybackDataSource@@@Details@WRL@Microsoft@@YAJPEAPEAVCBackStackMusicPlayActivationInfo@@$$QEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801C73FC
 * Callers:
 *     ?_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x1801C9F38 (-_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CBackStackMusicPlayActivationInfo@@QEAA@XZ @ 0x1801C7B78 (--0CBackStackMusicPlayActivationInfo@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CBackStackMusicPlayActivationInfo@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1801C96BC (-RuntimeClassInitialize@CBackStackMusicPlayActivationInfo@@QEAAJPEAUIMediaPlaybackDataSource@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBackStackMusicPlayActivationInfo,CBackStackMusicPlayActivationInfo,IMediaPlaybackDataSource *>(
        CBackStackMusicPlayActivationInfo **result,
        IMediaPlaybackDataSource **<args_0>)
{
  CBackStackMusicPlayActivationInfo *v4; // rax
  int v5; // edi
  IMediaPlaybackDataSource *v6; // rdx
  CBackStackMusicPlayActivationInfo *v7; // rax
  CBackStackMusicPlayActivationInfo *v8; // rbx
  Microsoft::WRL::ComPtr<CBackStackMusicPlayActivationInfo> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v4 = (CBackStackMusicPlayActivationInfo *)operator new(0x100uLL, &std::nothrow);
  if ( v4 )
  {
    CBackStackMusicPlayActivationInfo::CBackStackMusicPlayActivationInfo(v4);
    v6 = *<args_0>;
    v8 = v7;
    object.ptr_ = v7;
    v5 = CBackStackMusicPlayActivationInfo::RuntimeClassInitialize(v7, v6);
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
