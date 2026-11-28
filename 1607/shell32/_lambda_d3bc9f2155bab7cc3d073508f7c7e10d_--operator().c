/*
 * XREFs of _lambda_d3bc9f2155bab7cc3d073508f7c7e10d_::operator() @ 0x1803C22BC
 * Callers:
 *     ??$Do@V_lambda_d3bc9f2155bab7cc3d073508f7c7e10d_@@V_lambda_bd4a8fa5be6b7e34a1a8a779eddac9ed_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_d3bc9f2155bab7cc3d073508f7c7e10d_@@AEBV_lambda_bd4a8fa5be6b7e34a1a8a779eddac9ed_@@@Z @ 0x1803C1BA0 (--$Do@V_lambda_d3bc9f2155bab7cc3d073508f7c7e10d_@@V_lambda_bd4a8fa5be6b7e34a1a8a779eddac9ed_@@@-.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_d3bc9f2155bab7cc3d073508f7c7e10d_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = *a1;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  v3 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v1 + 64))(
         *(_QWORD *)(v1 + 64),
         &GUID_e2fcc7c1_3bfc_5a0b_b2b0_72e769d1cb7e,
         &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, *(_QWORD *)a1[1]);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  return (unsigned int)v3;
}
