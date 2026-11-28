/*
 * XREFs of ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJPEAPEAVCCachedLaunchUriRequest@@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1802C7064
 * Callers:
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@@012@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1802C7188 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundatio_ea_1802C7188.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CCachedLaunchUriRequest@@QEAA@XZ @ 0x1802CA20C (--0CCachedLaunchUriRequest@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEBAXXZ @ 0x1802D1B18 (-InternalAddRef@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1802D1BA4 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@UPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@PEAUILauncherOptions@System@4@@Z @ 0x1802D41B4 (-RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@P.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCachedLaunchUriRequest,CCachedLaunchUriRequest,Windows::Foundation::IUriRuntimeClass * &,HSTRING__ *,PendingLaunchConfiguration &,CAutoHandle<void *>,Windows::System::ILauncherOptions * &>(
        CCachedLaunchUriRequest **a1,
        _QWORD *a2,
        _QWORD *a3,
        _BYTE *a4,
        __int64 a5,
        _QWORD *a6)
{
  void *v10; // rax
  int v11; // ebx
  CCachedLaunchUriRequest *v12; // rsi
  __int64 v13; // r9
  CCachedLaunchUriRequest *v15; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h]
  void *v17; // [rsp+40h] [rbp-28h]
  void *v18; // [rsp+48h] [rbp-20h]
  void *v19; // [rsp+70h] [rbp+8h] BYREF

  v16 = -2LL;
  *a1 = 0LL;
  v15 = 0LL;
  v19 = 0LL;
  v10 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v10;
  v17 = v10;
  if ( v10 )
  {
    v18 = v10;
    v12 = CCachedLaunchUriRequest::CCachedLaunchUriRequest((CCachedLaunchUriRequest *)v10);
    v15 = v12;
    v19 = 0LL;
    LOBYTE(v13) = *a4;
    v11 = CCachedLaunchUriRequest::RuntimeClassInitialize(v12, *a2, *a3, v13, a5, *a6, v12, v16, v17, v18);
    if ( v11 >= 0 )
    {
      Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalAddRef(&v15);
      *a1 = v12;
      v11 = 0;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v19);
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(&v15);
  return (unsigned int)v11;
}
