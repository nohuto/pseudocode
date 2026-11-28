/*
 * XREFs of ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJPEAPEAVCCachedLaunchUriRequest@@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1801BF644
 * Callers:
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@@012@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1801BF780 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundatio_ea_1801BF780.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CCachedLaunchUriRequest@@QEAA@XZ @ 0x1801C2AC4 (--0CCachedLaunchUriRequest@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1801CA4F8 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@UPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@PEAUILauncherOptions@System@4@@Z @ 0x1801CD280 (-RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@P.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCachedLaunchUriRequest,CCachedLaunchUriRequest,Windows::Foundation::IUriRuntimeClass * &,HSTRING__ *,PendingLaunchConfiguration &,CAutoHandle<void *>,Windows::System::ILauncherOptions * &>(
        CCachedLaunchUriRequest **ppvObject,
        Windows::Foundation::IUriRuntimeClass **arg1,
        HSTRING__ **arg2,
        PendingLaunchConfiguration *arg3,
        CAutoHandle<void *> *arg4,
        Windows::System::ILauncherOptions **arg5)
{
  CCachedLaunchUriRequest *v10; // rax
  int v11; // edi
  CCachedLaunchUriRequest *v12; // rax
  CCachedLaunchUriRequest *v13; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v15; // rtt
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest> object; // [rsp+30h] [rbp-38h] BYREF
  __int64 v18; // [rsp+38h] [rbp-30h]
  void *buffer; // [rsp+40h] [rbp-28h]
  CCachedLaunchUriRequest *v20; // [rsp+48h] [rbp-20h]

  v18 = -2LL;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v10 = (CCachedLaunchUriRequest *)operator new(0x88uLL, &std::nothrow);
  buffer = v10;
  if ( v10 )
  {
    v20 = v10;
    CCachedLaunchUriRequest::CCachedLaunchUriRequest(v10);
    v13 = v12;
    object.ptr_ = v12;
    v11 = CCachedLaunchUriRequest::RuntimeClassInitialize(v12, *arg1, *arg2, *arg3, arg4, *arg5);
    if ( v11 >= 0 )
    {
      if ( v13 )
      {
        rawValue = v13->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          if ( (_DWORD)rawValue != 0x7FFFFFFF )
          {
            v15 = rawValue;
            rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v13->refCount_, rawValue + 1, rawValue);
            if ( v15 != rawValue )
              continue;
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * rawValue + 16));
      }
LABEL_11:
      *ppvObject = v13;
      v11 = 0;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(&object);
  return (unsigned int)v11;
}
