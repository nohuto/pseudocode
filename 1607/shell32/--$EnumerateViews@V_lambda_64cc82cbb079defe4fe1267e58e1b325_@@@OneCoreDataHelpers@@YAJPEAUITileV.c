/*
 * XREFs of ??$EnumerateViews@V_lambda_64cc82cbb079defe4fe1267e58e1b325_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_64cc82cbb079defe4fe1267e58e1b325_@@@Z @ 0x1805704F8
 * Callers:
 *     ??$EnumerateViews@V_lambda_7d71273d492e887996ddea77c6457e61_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_7d71273d492e887996ddea77c6457e61_@@@Z @ 0x180570980 (--$EnumerateViews@V_lambda_7d71273d492e887996ddea77c6457e61_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _lambda_9539e709f80bb14f1d5e02588051c71c_::operator() @ 0x1805731EC (_lambda_9539e709f80bb14f1d5e02588051c71c_--operator().c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateViews<_lambda_64cc82cbb079defe4fe1267e58e1b325_>(
        __int64 a1,
        _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, &v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    while ( 1 )
    {
      v6 = v10;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v9) )
      {
LABEL_7:
        v5 = 0;
        goto LABEL_8;
      }
      v7 = lambda_9539e709f80bb14f1d5e02588051c71c_::operator()(*a2, v9);
      v5 = v7;
      if ( v7 < 0 )
        break;
      if ( v7 == 1 )
        goto LABEL_7;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v7);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37,
      (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
      (const char *)v5);
LABEL_8:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  return v5;
}
