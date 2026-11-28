/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x1803D2BBC
 * Callers:
 *     _lambda_45139b4bf3b6a5576662502842247364_::operator() @ 0x1803D2E38 (_lambda_45139b4bf3b6a5576662502842247364_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@U?$CloakedIid@UIAgileObject@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1803C4AF4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@U-$CloakedIid@UIAgileObject@@@WRL@Microsoft@@U-$.c)
 *     ??0CFilePlaceholderCallbackCrashDetector@@QEAA@XZ @ 0x1803D2CE0 (--0CFilePlaceholderCallbackCrashDetector@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x1803D2DF0 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholderCallbackCrashDetector@@@Z @ 0x1803D2FE8 (-Attach@-$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@QEAAXPEAVCFilePlacehold.c)
 *     ?InternalRelease@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ @ 0x1803D437C (-InternalRelease@-$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderCallbackCrashDetector,CFilePlaceholderCallbackCrashDetector,IFilePlaceholderCallback * &>(
        __int64 *a1,
        _QWORD *a2)
{
  unsigned int v2; // edi
  CFilePlaceholderCallbackCrashDetector *v5; // rax
  CFilePlaceholderCallbackCrashDetector *v6; // rax
  __int64 v7; // rbx
  volatile int *v8; // rdx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = (CFilePlaceholderCallbackCrashDetector *)operator new(
                                                  (DirectUI *)0x38,
                                                  (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
  {
    v6 = CFilePlaceholderCallbackCrashDetector::CFilePlaceholderCallbackCrashDetector(v5);
    Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::Attach(&v10, v6);
    v7 = v10;
    Microsoft::WRL::ComPtr<IShellItem>::operator=(v10 + 40, *a2);
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        v7,
        v8);
    *a1 = v7;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::InternalRelease(&v10);
  return v2;
}
