/*
 * XREFs of ??$QueueTask@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@Z @ 0x1800817D8
 * Callers:
 *     ?StartListeningAsync@TileDataLayerListener@@UEAAJPEAUITileDataLayerListenerEventSink@@@Z @ 0x1800D94C0 (-StartListeningAsync@TileDataLayerListener@@UEAAJPEAUITileDataLayerListenerEventSink@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@V?$CTaskWrapper@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@ComTaskPool@Internal@Windows@@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@ComTaskPool@Internal@Windows@@@12@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@Z @ 0x180081840 (--$Make@V-$CTaskWrapper@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@ComTaskPool@Internal@Win.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 Windows::Internal::ComTaskPool::QueueTask<_lambda_43d501189a5ee336f4416eeede688869_ &>()
{
  __int64 *v0; // rax
  __int64 v1; // rbx
  __int64 v2; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  v0 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_43d501189a5ee336f4416eeede688869_ &>,_lambda_43d501189a5ee336f4416eeede688869_ &>(&v6);
  v1 = *v0;
  *v0 = 0LL;
  v2 = v6;
  v7 = v1;
  if ( v6 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CurrentThreadId = GetCurrentThreadId();
  v4 = Windows::Internal::ComTaskPool::RunTask(3LL, 0LL, CurrentThreadId, 0LL, v1, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v7);
  return v4;
}
