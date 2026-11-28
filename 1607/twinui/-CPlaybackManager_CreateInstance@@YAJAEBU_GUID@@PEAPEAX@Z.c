/*
 * XREFs of ?CPlaybackManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A60BC
 * Callers:
 *     ?RuntimeClassInitialize@CBackStackMusicPlayActivationInfo@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1802F01B8 (-RuntimeClassInitialize@CBackStackMusicPlayActivationInfo@@QEAAJPEAUIMediaPlaybackDataSource@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPlaybackManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D47B4 (-InternalRelease@-$ComPtr@VCPlaybackManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCPlaybackManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPlaybackManager@@@Z @ 0x1804A5B94 (--$MakeAndInitialize@VCPlaybackManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPlaybackManager@@@.c)
 */

__int64 __fastcall CPlaybackManager_CreateInstance(const struct _GUID *a1, void **a2)
{
  int v3; // ebx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, void **); // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<CPlaybackManager>::InternalRelease((__int64 *)&v5);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CPlaybackManager,CPlaybackManager>((__int64 *)&v5);
  if ( v3 >= 0 )
    v3 = (**v5)(v5, &GUID_a64a6c35_3367_439e_a713_93f78e365b7b, a2);
  Microsoft::WRL::ComPtr<CPlaybackManager>::InternalRelease((__int64 *)&v5);
  return (unsigned int)v3;
}
