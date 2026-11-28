/*
 * XREFs of ??$QueueTask@V_lambda_1aee4869d851818eb418eb7ce880dfe9_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_1aee4869d851818eb418eb7ce880dfe9_@@@Z @ 0x1800179C4
 * Callers:
 *     ??$_NotifyFrameEvent@V_lambda_e640755ae9c094dc0d06fd44d037b19e_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_e640755ae9c094dc0d06fd44d037b19e_@@@Z @ 0x18014061C (--$_NotifyFrameEvent@V_lambda_e640755ae9c094dc0d06fd44d037b19e_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 * Callees:
 *     ??$?0V_lambda_1aee4869d851818eb418eb7ce880dfe9_@@@?$CTaskWrapper@V_lambda_1aee4869d851818eb418eb7ce880dfe9_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_1aee4869d851818eb418eb7ce880dfe9_@@@Z @ 0x180017AE4 (--$-0V_lambda_1aee4869d851818eb418eb7ce880dfe9_@@@-$CTaskWrapper@V_lambda_1aee4869d851818eb418eb.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_1aee4869d851818eb418eb7ce880dfe9_>(
        unsigned int a1,
        __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1aee4869d851818eb418eb7ce880dfe9_>::CTaskWrapper<_lambda_1aee4869d851818eb418eb7ce880dfe9_>(
           v5,
           a2);
  v9 = v4;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(a1, 0LL, CurrentThreadId, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v7;
}
