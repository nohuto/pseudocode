/*
 * XREFs of _lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_::operator() @ 0x1801497C0
 * Callers:
 *     ?IconLoaded@?$CIconLoadingNotificationCallback@V_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@@UEAAXPEAUHBITMAP__@@@Z @ 0x1801497B0 (-IconLoaded@-$CIconLoadingNotificationCallback@V_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@@UEA.c)
 * Callees:
 *     ?Run@?$ObservablePropertyCallback@V_lambda_7e4299a49560b30cdf83353370f1de1d_@@@@UEAAXXZ @ 0x1800B2B00 (-Run@-$ObservablePropertyCallback@V_lambda_7e4299a49560b30cdf83353370f1de1d_@@@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_::operator()(_QWORD *a1, void *a2)
{
  int v4; // eax
  __int64 *v5; // rax
  __int64 v6; // rbx
  __int64 *v7; // rsi
  __int64 v8; // rcx
  __int64 *v9; // rdi
  __int64 *v10; // rsi
  void (*v11)(void); // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, __int64, __int64 *))(*(_QWORD *)a1[2] + 168LL))(
         a1[2],
         a2,
         0LL,
         1LL,
         &v13);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x83,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
      (const char *)(unsigned int)v4);
LABEL_17:
    v6 = v13;
    goto LABEL_9;
  }
  v5 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 32LL))(*a1);
  v6 = v13;
  v7 = v5;
  if ( *v5 != v13 )
  {
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    v8 = *v7;
    *v7 = v6;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    v6 = v13;
  }
  v9 = (__int64 *)v7[1];
  v10 = &v9[v7[2]];
  if ( v9 != v10 )
  {
    do
    {
      v11 = *(void (**)(void))(*(_QWORD *)*v9 + 24LL);
      if ( (char *)v11 == (char *)ObservablePropertyCallback<_lambda_7e4299a49560b30cdf83353370f1de1d_>::Run )
        ObservablePropertyCallback<_lambda_7e4299a49560b30cdf83353370f1de1d_>::Run(*v9);
      else
        v11();
      ++v9;
    }
    while ( v9 != v10 );
    goto LABEL_17;
  }
LABEL_9:
  if ( v6 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( a2 )
    DeleteObject(a2);
}
