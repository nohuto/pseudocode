/*
 * XREFs of _lambda_e7eb56b9c38f557db3699afe495ea2de_::operator() @ 0x18049C138
 * Callers:
 *     ??$Do@V_lambda_e7eb56b9c38f557db3699afe495ea2de_@@V_lambda_076cd3423b56ae89a8d2daf40fac2fd0_@@@?$InvalidationChecker@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@AEBV_lambda_e7eb56b9c38f557db3699afe495ea2de_@@AEBV_lambda_076cd3423b56ae89a8d2daf40fac2fd0_@@@Z @ 0x18049B254 (--$Do@V_lambda_e7eb56b9c38f557db3699afe495ea2de_@@V_lambda_076cd3423b56ae89a8d2daf40fac2fd0_@@@-.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_e7eb56b9c38f557db3699afe495ea2de_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = *a1;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  v3 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v1 + 40))(
         *(_QWORD *)(v1 + 40),
         &GUID_a114fcb5_2154_5f31_a86a_8d39bd5d343e,
         &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, *(_QWORD *)a1[1]);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  return (unsigned int)v3;
}
