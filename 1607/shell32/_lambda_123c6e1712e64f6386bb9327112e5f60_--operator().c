/*
 * XREFs of _lambda_123c6e1712e64f6386bb9327112e5f60_::operator() @ 0x1803F2AB8
 * Callers:
 *     ?Dispatch@?$CDispatchNotification@V_lambda_123c6e1712e64f6386bb9327112e5f60_@@@@UEAAXXZ @ 0x1803F3AB0 (-Dispatch@-$CDispatchNotification@V_lambda_123c6e1712e64f6386bb9327112e5f60_@@@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008CF28 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_123c6e1712e64f6386bb9327112e5f60_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v3; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  v1 = *a1;
  v7 = 0LL;
  v2 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v1 + 40);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  if ( (**v2)(v2, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7, &v7) >= 0 )
  {
    v3 = v7;
    v6 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"System_LiveItemCount", 0x15u, 0x14u);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 64LL))(v3, v6);
  }
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
}
