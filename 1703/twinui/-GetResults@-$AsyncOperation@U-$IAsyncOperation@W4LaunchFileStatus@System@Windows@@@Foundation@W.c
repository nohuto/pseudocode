/*
 * XREFs of ?GetResults@?$AsyncOperation@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4LaunchFileStatus@System@Windows@@@23@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAW4LaunchFileStatus@System@3@@Z @ 0x1801C8D60
 * Callers:
 *     <none>
 * Callees:
 *     ?ErrorCode@?$AsyncBase@U?$IAsyncOperationCompletedHandler@PEAUHSTRING__@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@67@@WRL@Microsoft@@IEAAXPEAJ@Z @ 0x180451098 (-ErrorCode@-$AsyncBase@U-$IAsyncOperationCompletedHandler@PEAUHSTRING__@@@Foundation@Windows@@VN.c)
 */

__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus>,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::GetResults(
        Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchFileStatus>,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > *this,
        Windows::System::LaunchFileStatus *pResult)
{
  signed __int32 rawValue; // r8d
  Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > *v4; // rcx
  int v6; // ebx
  signed __int32 v8; // [rsp+30h] [rbp+8h] BYREF
  HRESULT v9; // [rsp+38h] [rbp+10h] BYREF

  *pResult = LaunchFileStatus_Unknown;
  rawValue = this[-1].refCount_.rawValue;
  v4 = (Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > *)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>,Microsoft::WRL::Details::Nil> > > >,1,0>;
  v8 = -2;
  _InterlockedCompareExchange(&v8, rawValue, -2);
  if ( v8 == 3 )
  {
    Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::ErrorCode(
      v4,
      &v9);
    v6 = v9;
  }
  else
  {
    if ( v8 != 1 )
    {
      v6 = -2147483634;
      RoOriginateError(2147483662LL, 0LL);
      return (unsigned int)v6;
    }
    v6 = 0;
  }
  if ( v6 >= 0 )
  {
    v6 = 0;
    *pResult = (Windows::System::LaunchFileStatus)this->progressedDelegate_._spAgileReference.ptr_;
  }
  return (unsigned int)v6;
}
