/*
 * XREFs of ??0CFilePlaceholderCallbackCrashDetector@@QEAA@XZ @ 0x1803D64E4
 * Callers:
 *     ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x1803D6454 (--$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@AEAPEAUIFilePlaceholderCallback@.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@PEAVCFilePlaceholderRemoteStream@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@$$QEAPEAVCFilePlaceholderRemoteStream@@@Z @ 0x18041358C (--$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@PEAVCFilePlaceholderRemoteStream.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePlaceholderCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1803C4C2C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePlaceholderCallback@@VFtmBase@23.c)
 */

CFilePlaceholderCallbackCrashDetector *__fastcall CFilePlaceholderCallbackCrashDetector::CFilePlaceholderCallbackCrashDetector(
        CFilePlaceholderCallbackCrashDetector *this)
{
  CFilePlaceholderCallbackCrashDetector *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFilePlaceholderCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFilePlaceholderCallback,Microsoft::WRL::FtmBase>((__int64)this);
  *(_QWORD *)this = &CFilePlaceholderCallbackCrashDetector::`vftable'{for `IFilePlaceholderCallback'};
  *((_QWORD *)this + 1) = &CFilePlaceholderDownloadCallback::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
  result = this;
  *((_QWORD *)this + 7) = 0LL;
  *((_BYTE *)this + 64) = 0;
  return result;
}
