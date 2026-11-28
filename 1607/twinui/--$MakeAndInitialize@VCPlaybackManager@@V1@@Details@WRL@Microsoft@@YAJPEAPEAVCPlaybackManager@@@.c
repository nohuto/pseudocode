/*
 * XREFs of ??$MakeAndInitialize@VCPlaybackManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPlaybackManager@@@Z @ 0x1804A5B94
 * Callers:
 *     ?CPlaybackManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A60BC (-CPlaybackManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x18006B674 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPlaybackManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D47B4 (-InternalRelease@-$ComPtr@VCPlaybackManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CPlaybackManager@@QEAA@XZ @ 0x18012792C (--0CPlaybackManager@@QEAA@XZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlaybackManager,CPlaybackManager>(__int64 *a1)
{
  CPlaybackManager *v2; // rax
  int v3; // edi
  CPlaybackManager *v4; // rax
  __int64 v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v8[2]; // [rsp+28h] [rbp-30h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v2 = (CPlaybackManager *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CPlaybackManager::CPlaybackManager(v2);
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach(&v7, (__int64)v4);
    v5 = v7;
    v8[0] = CLSID_ImmersivePlaybackManager;
    v8[1] = 0LL;
    v3 = CImmersiveShellComponent::RegisterServiceInformation(
           (CImmersiveShellComponent *)(v7 + 32),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)v8,
           1uLL);
    if ( v3 >= 0 )
    {
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      *a1 = v5;
      v3 = 0;
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CPlaybackManager>::InternalRelease(&v7);
  return (unsigned int)v3;
}
