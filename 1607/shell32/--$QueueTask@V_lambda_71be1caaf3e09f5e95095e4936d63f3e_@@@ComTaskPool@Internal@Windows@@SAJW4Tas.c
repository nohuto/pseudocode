/*
 * XREFs of ??$QueueTask@V_lambda_71be1caaf3e09f5e95095e4936d63f3e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_71be1caaf3e09f5e95095e4936d63f3e_@@@Z @ 0x180569EC8
 * Callers:
 *     ?_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x18056AFF0 (-_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_71be1caaf3e09f5e95095e4936d63f3e_@@@?$CTaskWrapper@V_lambda_71be1caaf3e09f5e95095e4936d63f3e_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_71be1caaf3e09f5e95095e4936d63f3e_@@@Z @ 0x180569C64 (--$-0V_lambda_71be1caaf3e09f5e95095e4936d63f3e_@@@-$CTaskWrapper@V_lambda_71be1caaf3e09f5e95095e.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_71be1caaf3e09f5e95095e4936d63f3e_>(
        __int64 a1,
        __int64 a2)
{
  struct Windows::Internal::IComPoolTask *v3; // rbx
  LPVOID v4; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  struct Windows::Internal::IComPoolTask *v8; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0LL;
  v4 = operator new((DirectUI *)0x160, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
    v3 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_71be1caaf3e09f5e95095e4936d63f3e_>::CTaskWrapper<_lambda_71be1caaf3e09f5e95095e4936d63f3e_>(
                                                     (__int64)v4,
                                                     a2);
  v8 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v8);
  return v6;
}
