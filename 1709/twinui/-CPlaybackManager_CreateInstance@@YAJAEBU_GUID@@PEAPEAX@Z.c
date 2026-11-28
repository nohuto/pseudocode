/*
 * XREFs of ?CPlaybackManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180389398
 * Callers:
 *     ?RuntimeClassInitialize@CBackStackMusicPlayActivationInfo@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1801C96BC (-RuntimeClassInitialize@CBackStackMusicPlayActivationInfo@@QEAAJPEAUIMediaPlaybackDataSource@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPlaybackManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AE9F8 (-InternalRelease@-$ComPtr@VCPlaybackManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCPlaybackManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCPlaybackManager@@@Z @ 0x18038900C (--$MakeAndInitialize@VCPlaybackManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCPlaybackManager.c)
 */

__int64 __fastcall CPlaybackManager_CreateInstance(const _GUID *ppvObject, void **riid)
{
  int v3; // ebx
  Microsoft::WRL::ComPtr<CPlaybackManager> spPbm; // [rsp+30h] [rbp+8h] BYREF

  *riid = 0LL;
  spPbm.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CPlaybackManager>::InternalRelease(&spPbm);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CPlaybackManager,CPlaybackManager,>(&spPbm.ptr_);
  if ( v3 >= 0 )
    v3 = spPbm.ptr_->QueryInterface(spPbm.ptr_, &GUID_a64a6c35_3367_439e_a713_93f78e365b7b, riid);
  Microsoft::WRL::ComPtr<CPlaybackManager>::InternalRelease(&spPbm);
  return (unsigned int)v3;
}
