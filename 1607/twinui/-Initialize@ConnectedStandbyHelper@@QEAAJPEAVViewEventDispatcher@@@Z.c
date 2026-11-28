/*
 * XREFs of ?Initialize@ConnectedStandbyHelper@@QEAAJPEAVViewEventDispatcher@@@Z @ 0x180197E14
 * Callers:
 *     ?SubscribeToServices@ViewEventDispatcher@@UEAAJPEAUIServiceProvider@@@Z @ 0x180121780 (-SubscribeToServices@ViewEventDispatcher@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     PdcNotificationClientRegister @ 0x180197E8C (PdcNotificationClientRegister.c)
 */

__int64 __fastcall ConnectedStandbyHelper::Initialize(ConnectedStandbyHelper *this, struct ViewEventDispatcher *a2)
{
  __int64 v2; // r9
  unsigned __int64 *v4[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char *v6; // [rsp+60h] [rbp+8h] BYREF

  *(_QWORD *)this = a2;
  v4[0] = (unsigned __int64 *)1;
  v4[1] = (unsigned __int64 *)lambda_62924d4e5fe2ec2efa180cb71b93b0bb_::_lambda_invoker_cdecl_;
  v4[2] = (unsigned __int64 *)StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::v_InitializeObject;
  LODWORD(v6) = PdcNotificationClientRegister(this, v4, this, (char *)this + 8) | 0x10000000;
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v6,
         L"shell\\twinui\\viewmanagerinterop\\lib\\connectedstandbyhelper.cpp",
         (const unsigned __int16 *)0x1E,
         v2,
         0LL) )
  {
    return 0LL;
  }
  if ( (int)v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\connectedstandbyhelper.cpp",
      (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
