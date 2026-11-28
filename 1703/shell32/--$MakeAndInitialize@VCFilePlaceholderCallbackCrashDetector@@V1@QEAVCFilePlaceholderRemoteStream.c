/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@QEAVCFilePlaceholderRemoteStream@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@$$QEBQEAVCFilePlaceholderRemoteStream@@@Z @ 0x180410C0C
 * Callers:
 *     ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x1804116C0 (-Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@U?$CloakedIid@UIAgileObject@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1803C4AF4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@U-$CloakedIid@UIAgileObject@@@WRL@Microsoft@@U-$.c)
 *     ??0CFilePlaceholderCallbackCrashDetector@@QEAA@XZ @ 0x1803D2CE0 (--0CFilePlaceholderCallbackCrashDetector@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x1803D2DF0 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholderCallbackCrashDetector@@@Z @ 0x1803D2FE8 (-Attach@-$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@QEAAXPEAVCFilePlacehold.c)
 *     ?InternalRelease@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ @ 0x1803D437C (-InternalRelease@-$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderCallbackCrashDetector,CFilePlaceholderCallbackCrashDetector,CFilePlaceholderRemoteStream * const>(
        volatile int **a1,
        unsigned __int64 *a2)
{
  unsigned int v2; // edi
  CFilePlaceholderCallbackCrashDetector *v5; // rax
  volatile int *v6; // rax
  unsigned __int64 v7; // rax
  volatile int *v8; // rbx
  volatile int *v9; // rdx
  __int64 *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v11 = 0LL;
  v5 = (CFilePlaceholderCallbackCrashDetector *)operator new(
                                                  (DirectUI *)0x38,
                                                  (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
  {
    v6 = (volatile int *)CFilePlaceholderCallbackCrashDetector::CFilePlaceholderCallbackCrashDetector(v5);
    Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::Attach((__int64 *)&v11, v6);
    v7 = *a2;
    v8 = (volatile int *)v11;
    Microsoft::WRL::ComPtr<IShellItem>::operator=(v11 + 5, (v7 + 24) & ((unsigned __int128)-(__int128)v7 >> 64));
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        (__int64)v8,
        v9);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::InternalRelease((volatile int **)&v11);
  return v2;
}
