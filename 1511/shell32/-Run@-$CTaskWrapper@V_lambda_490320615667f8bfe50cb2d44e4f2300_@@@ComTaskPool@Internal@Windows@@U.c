/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_490320615667f8bfe50cb2d44e4f2300_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18059A7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180112070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1804E128C (-ContinueOnCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     ?s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z @ 0x18059B1C8 (-s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_490320615667f8bfe50cb2d44e4f2300_>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  bool *v4; // rbx
  void *v5[10]; // [rsp+20h] [rbp-68h] BYREF

  v4 = (bool *)(a1 + 16);
  wil::ActivityBase<1,35184372088832,5>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 40),
    (wil::ActivityThreadWatcher *)v5,
    a3,
    a4);
  s_CreateAndPinItemImpl((struct CMarshaledInterface *)v4, (struct CMarshaledInterface *)(v4 + 8), v4[16]);
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)(v4 + 24), 0);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v5);
}
