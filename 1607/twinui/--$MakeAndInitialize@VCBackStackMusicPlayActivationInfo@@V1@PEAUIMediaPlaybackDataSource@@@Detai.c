/*
 * XREFs of ??$MakeAndInitialize@VCBackStackMusicPlayActivationInfo@@V1@PEAUIMediaPlaybackDataSource@@@Details@WRL@Microsoft@@YAJPEAPEAVCBackStackMusicPlayActivationInfo@@$$QEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1802ED678
 * Callers:
 *     ?_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x1802F0AE8 (-_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CBackStackMusicPlayActivationInfo@@QEAA@XZ @ 0x1802EDEDC (--0CBackStackMusicPlayActivationInfo@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CBackStackMusicPlayActivationInfo@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1802F01B8 (-RuntimeClassInitialize@CBackStackMusicPlayActivationInfo@@QEAAJPEAUIMediaPlaybackDataSource@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBackStackMusicPlayActivationInfo,CBackStackMusicPlayActivationInfo,IMediaPlaybackDataSource *>(
        CBackStackMusicPlayActivationInfo **a1,
        IUnknown **a2)
{
  void *v4; // rax
  int v5; // edi
  CBackStackMusicPlayActivationInfo *v6; // rax
  IUnknown *v7; // rdx
  CBackStackMusicPlayActivationInfo *v8; // rbx
  void *v10; // [rsp+30h] [rbp+8h] BYREF
  CBackStackMusicPlayActivationInfo *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v11 = 0LL;
  v4 = operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  if ( v4 )
  {
    v6 = CBackStackMusicPlayActivationInfo::CBackStackMusicPlayActivationInfo((CBackStackMusicPlayActivationInfo *)v4);
    v7 = *a2;
    v10 = 0LL;
    v8 = v6;
    v11 = v6;
    v5 = CBackStackMusicPlayActivationInfo::RuntimeClassInitialize(v6, v7);
    if ( v5 >= 0 )
    {
      if ( v8 )
        (*(void (__fastcall **)(CBackStackMusicPlayActivationInfo *))(*(_QWORD *)v8 + 8LL))(v8);
      *a1 = v8;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v5;
}
