/*
 * XREFs of ?Attach@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholderCallbackCrashDetector@@@Z @ 0x1803D2FE8
 * Callers:
 *     ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x1803D2BBC (--$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@AEAPEAUIFilePlaceholderCallback@.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@QEAVCFilePlaceholderRemoteStream@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@$$QEBQEAVCFilePlaceholderRemoteStream@@@Z @ 0x180410C0C (--$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@QEAVCFilePlaceholderRemoteStream.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFilePlaceholderCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803C5960 (-Release@-$RuntimeClass@U-$InterfaceList@UIFilePlaceholderCallback@@U-$InterfaceLis_ea_1803C5960.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::Attach(__int64 *a1, volatile int *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v4,
               a2);
  *a1 = (__int64)a2;
  return result;
}
