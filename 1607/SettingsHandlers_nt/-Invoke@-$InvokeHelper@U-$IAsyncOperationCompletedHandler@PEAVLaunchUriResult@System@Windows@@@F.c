/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@$01@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@Z @ 0x1802091F0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800F52F0 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_15b958d998e8fda12e92a8a12a3d4faf_::operator() @ 0x1802014A8 (_lambda_15b958d998e8fda12e92a8a12a3d4faf_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_15b958d998e8fda12e92a8a12a3d4faf_,2>::Invoke(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_15b958d998e8fda12e92a8a12a3d4faf_::operator()(
         (struct UserPageTelemetry::ConnectMSAccountInvoke *)(a1 + 16),
         a2,
         a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
