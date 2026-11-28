/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_@@$01@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@Z @ 0x1801DD320
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800BFDA4 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_::operator() @ 0x1801D5B8C (_lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_,2>::Invoke(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_5eb9492e08a3bbdd9fe8fdc772ee5511_::operator()(
         (struct UserPageTelemetry::ConnectMSAccountInvoke *)(a1 + 16),
         a2,
         a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
