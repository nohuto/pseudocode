/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@QEAVCFilePlaceholderRemoteStream@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@$$QEBQEAVCFilePlaceholderRemoteStream@@@Z @ 0x180498874
 * Callers:
 *     ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x1804993B0 (-Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802218CC (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CFilePlaceholderCallbackCrashDetector@@QEAA@XZ @ 0x1803EA9CC (--0CFilePlaceholderCallbackCrashDetector@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholderCallbackCrashDetector@@@Z @ 0x1803EAC1C (-Attach@-$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@QEAAXPEAVCFilePlacehold.c)
 *     ?InternalRelease@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ @ 0x1803EADF4 (-InternalRelease@-$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@@@Z @ 0x1805B1250 (--4-$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderCallbackCrashDetector,CFilePlaceholderCallbackCrashDetector,CFilePlaceholderRemoteStream * const>(
        __int64 *a1,
        __int64 *a2)
{
  unsigned int v2; // edi
  void *v5; // rax
  CFilePlaceholderCallbackCrashDetector *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  void *v12; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v11 = 0LL;
  v5 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v5;
  if ( v5 )
  {
    v6 = CFilePlaceholderCallbackCrashDetector::CFilePlaceholderCallbackCrashDetector((CFilePlaceholderCallbackCrashDetector *)v5);
    Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::Attach(&v11, (__int64)v6);
    v7 = *a2;
    v12 = 0LL;
    if ( v7 )
      v8 = v7 + 24;
    else
      v8 = 0LL;
    v9 = v11;
    Microsoft::WRL::ComPtr<IFilePlaceholderCallback>::operator=(v11 + 40, v8);
    if ( v9 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 36));
      v9 = v11;
    }
    *a1 = v9;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>(&v12);
  Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::InternalRelease(&v11);
  return v2;
}
