/*
 * XREFs of ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJPEAPEAVCCachedLaunchUriRequest@@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x18019D418
 * Callers:
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@@012@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x18019D4F0 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundatio_ea_18019D4F0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCachedLaunchUriRequest@@QEAA@XZ @ 0x1801A0564 (--0CCachedLaunchUriRequest@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1801A7C24 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@UPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@PEAUILauncherOptions@System@4@@Z @ 0x1801AAFC0 (-RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@P.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCachedLaunchUriRequest,CCachedLaunchUriRequest,Windows::Foundation::IUriRuntimeClass * &,HSTRING__ *,PendingLaunchConfiguration &,CAutoHandle<void *>,Windows::System::ILauncherOptions * &>(
        CCachedLaunchUriRequest **result,
        Windows::Foundation::IUriRuntimeClass **<args_0>,
        HSTRING__ **<args_1>,
        PendingLaunchConfiguration *<args_2>,
        CAutoHandle<void *> *<args_3>,
        Windows::System::ILauncherOptions **<args_4>)
{
  CCachedLaunchUriRequest *v10; // rax
  int v11; // edi
  CCachedLaunchUriRequest *v12; // rax
  CCachedLaunchUriRequest *v13; // rbx
  PendingLaunchConfiguration v14; // r9
  HSTRING__ *v15; // r8
  signed __int64 rawValue; // rax
  signed __int64 v17; // rtt
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest> object; // [rsp+60h] [rbp+8h] BYREF

  *result = 0LL;
  v10 = (CCachedLaunchUriRequest *)operator new(0x98uLL, &std::nothrow);
  if ( v10 )
  {
    CCachedLaunchUriRequest::CCachedLaunchUriRequest(v10);
    v13 = v12;
    v14 = *<args_2>;
    v15 = *<args_1>;
    object.ptr_ = v12;
    v11 = CCachedLaunchUriRequest::RuntimeClassInitialize(v12, *<args_0>, v15, v14, <args_3>, *<args_4>);
    if ( v11 >= 0 )
    {
      if ( v13 )
      {
        rawValue = v13->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          v17 = rawValue;
          rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v13->refCount_, rawValue + 1, rawValue);
          if ( v17 == rawValue )
            goto LABEL_10;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
      }
LABEL_10:
      *result = v13;
      v11 = 0;
    }
    Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
