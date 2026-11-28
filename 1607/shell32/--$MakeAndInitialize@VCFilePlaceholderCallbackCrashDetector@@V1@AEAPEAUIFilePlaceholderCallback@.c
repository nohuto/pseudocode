/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderCallbackCrashDetector@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderCallbackCrashDetector@@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x180462D94
 * Callers:
 *     ?_RetrieveThumbnailStreamFromResolver@CFilePlaceholderThumbnailHandler@@AEAAJPEAUIPropertyStore@@PEAPEAUIStream@@@Z @ 0x180410498 (-_RetrieveThumbnailStreamFromResolver@CFilePlaceholderThumbnailHandler@@AEAAJPEAUIPropertyStore@.c)
 *     _lambda_45139b4bf3b6a5576662502842247364_::operator() @ 0x180462E38 (_lambda_45139b4bf3b6a5576662502842247364_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18025D1DC (--1-$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CFilePlaceholderCallbackCrashDetector@@QEAA@XZ @ 0x18040FA70 (--0CFilePlaceholderCallbackCrashDetector@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@@@Z @ 0x18040FB40 (--4-$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholderCallbackCrashDetector@@@Z @ 0x18040FD0C (-Attach@-$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@QEAAXPEAVCFilePlacehold.c)
 *     ?InternalRelease@?$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ @ 0x18040FEDC (-InternalRelease@-$ComPtr@VCFilePlaceholderCallbackCrashDetector@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@U?$CloakedIid@UIAgileObject@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18047C56C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@U-$CloakedIid@UIAgileObject@@@WRL@Microsoft@@U-$.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderCallbackCrashDetector,CFilePlaceholderCallbackCrashDetector,IFilePlaceholderCallback * &>(
        __int64 *a1,
        __int64 *a2)
{
  unsigned int v2; // edi
  void *v5; // rax
  CFilePlaceholderCallbackCrashDetector *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  void *v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
  v11 = v5;
  if ( v5 )
  {
    v6 = CFilePlaceholderCallbackCrashDetector::CFilePlaceholderCallbackCrashDetector((CFilePlaceholderCallbackCrashDetector *)v5);
    Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::Attach(&v10, (__int64)v6);
    v7 = v10;
    v8 = *a2;
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IFilePlaceholderCallback>::operator=((__int64 *)(v10 + 40), v8);
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v7);
    *a1 = v7;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CFilePlaceholder>::~MakeAllocator<CFilePlaceholder>(&v11);
  Microsoft::WRL::ComPtr<CFilePlaceholderCallbackCrashDetector>::InternalRelease(&v10);
  return v2;
}
