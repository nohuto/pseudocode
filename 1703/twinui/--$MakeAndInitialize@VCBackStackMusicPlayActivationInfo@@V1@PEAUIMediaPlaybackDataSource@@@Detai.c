/*
 * XREFs of ??$MakeAndInitialize@VCBackStackMusicPlayActivationInfo@@V1@PEAUIMediaPlaybackDataSource@@@Details@WRL@Microsoft@@YAJPEAPEAVCBackStackMusicPlayActivationInfo@@$$QEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801E7360
 * Callers:
 *     ?_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x1801EA444 (-_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CBackStackMusicPlayActivationInfo@@QEAA@XZ @ 0x1801E7AE8 (--0CBackStackMusicPlayActivationInfo@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CBackStackMusicPlayActivationInfo@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1801E9BDC (-RuntimeClassInitialize@CBackStackMusicPlayActivationInfo@@QEAAJPEAUIMediaPlaybackDataSource@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBackStackMusicPlayActivationInfo,CBackStackMusicPlayActivationInfo,IMediaPlaybackDataSource *>(
        CBackStackMusicPlayActivationInfo **ppvObject,
        IMediaPlaybackDataSource **arg1)
{
  CBackStackMusicPlayActivationInfo *v4; // rax
  int v5; // edi
  IMediaPlaybackDataSource *v6; // rdx
  CBackStackMusicPlayActivationInfo *v7; // rax
  CBackStackMusicPlayActivationInfo *v8; // rbx
  Microsoft::WRL::ComPtr<CBackStackMusicPlayActivationInfo> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v4 = (CBackStackMusicPlayActivationInfo *)operator new(0xE0uLL, &std::nothrow);
  if ( v4 )
  {
    CBackStackMusicPlayActivationInfo::CBackStackMusicPlayActivationInfo(v4);
    v6 = *arg1;
    v8 = v7;
    object.ptr_ = v7;
    v5 = CBackStackMusicPlayActivationInfo::RuntimeClassInitialize(v7, v6);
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
