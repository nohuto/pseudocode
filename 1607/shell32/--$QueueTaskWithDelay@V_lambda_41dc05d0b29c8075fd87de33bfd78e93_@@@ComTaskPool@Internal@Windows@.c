/*
 * XREFs of ??$QueueTaskWithDelay@V_lambda_41dc05d0b29c8075fd87de33bfd78e93_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_41dc05d0b29c8075fd87de33bfd78e93_@@@Z @ 0x1803DA8DC
 * Callers:
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803DBE7C (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_41dc05d0b29c8075fd87de33bfd78e93_@@@?$CTaskWrapper@V_lambda_41dc05d0b29c8075fd87de33bfd78e93_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_41dc05d0b29c8075fd87de33bfd78e93_@@@Z @ 0x1803DA830 (--$-0V_lambda_41dc05d0b29c8075fd87de33bfd78e93_@@@-$CTaskWrapper@V_lambda_41dc05d0b29c8075fd87de.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_41dc05d0b29c8075fd87de33bfd78e93_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  struct Windows::Internal::IComPoolTask *v4; // rbx
  LPVOID v6; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v8; // ebx
  struct Windows::Internal::IComPoolTask *v10; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v6 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
    v4 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_41dc05d0b29c8075fd87de33bfd78e93_>::CTaskWrapper<_lambda_41dc05d0b29c8075fd87de33bfd78e93_>(
                                                     (__int64)v6,
                                                     a4);
  v10 = v4;
  CurrentThreadId = GetCurrentThreadId();
  v8 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 4000, v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v10);
  return v8;
}
