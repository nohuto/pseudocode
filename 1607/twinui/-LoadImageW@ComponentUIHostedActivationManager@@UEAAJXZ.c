/*
 * XREFs of ?LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x180471F00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ResultFromException@V_lambda_5b4c0ad03b801176d8d342e5c35c4dd7_@@@wil@@YAJ$$QEAV_lambda_5b4c0ad03b801176d8d342e5c35c4dd7_@@@Z @ 0x18046F158 (--$ResultFromException@V_lambda_5b4c0ad03b801176d8d342e5c35c4dd7_@@@wil@@YAJ$$QEAV_lambda_5b4c0a.c)
 *     ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z @ 0x180472374 (-ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::LoadImageW(ComponentUIHostedActivationManager *this)
{
  char *v1; // rsi
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  struct tagRECT v7; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v9; // [rsp+50h] [rbp+8h] BYREF

  v1 = (char *)this - 80;
  v7 = *(struct tagRECT *)((char *)this + 72);
  v3 = ComponentUIHostedActivationManager::ResizeSplashScreen(
         (ComponentUIHostedActivationManager *)((char *)this - 80),
         &v7);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 588LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  if ( !*((_QWORD *)this + 34) )
  {
    v9 = v1;
    *(_QWORD *)&v7.right = &v9;
    *(_QWORD *)&v7.left = v1;
    v3 = wil::ResultFromException<_lambda_5b4c0ad03b801176d8d342e5c35c4dd7_>(&v7);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 609LL;
      goto LABEL_3;
    }
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 16) + 128LL))(
         *((_QWORD *)this + 16),
         *((_QWORD *)this + 34),
         0LL,
         0LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 613LL;
    goto LABEL_3;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 34) + 48LL))(*((_QWORD *)this + 34));
  return 0LL;
}
