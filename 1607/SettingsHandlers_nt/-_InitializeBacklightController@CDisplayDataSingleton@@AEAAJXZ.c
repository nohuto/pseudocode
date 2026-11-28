/*
 * XREFs of ?_InitializeBacklightController@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C5D40
 * Callers:
 *     ?OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ @ 0x1800C1C10 (-OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z @ 0x1800BF66C (-Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z.c)
 *     ?_Delete@?$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@std@@AEAAXXZ @ 0x1800C55A0 (-_Delete@-$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@.c)
 *     ?reset@?$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@std@@QEAAXPEAVCBacklightController@@@Z @ 0x1800C78B0 (-reset@-$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@s.c)
 */

__int64 __fastcall CDisplayDataSingleton::_InitializeBacklightController(CDisplayDataSingleton *this)
{
  CBacklightController **v1; // rdi
  _QWORD *v2; // rax
  void *v3; // r8
  CBacklightController *v4; // rsi
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  int v8; // eax
  CBacklightController *v10[2]; // [rsp+20h] [rbp-78h] BYREF
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v1 = (CBacklightController **)((char *)this + 384);
  if ( *((_QWORD *)this + 48) )
    std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::reset(
      (char *)this + 384,
      0LL);
  memset_0(&spc, 0, sizeof(spc));
  if ( GetPwrCapabilities(&spc) && spc.VideoDimPresent )
  {
    v10[0] = 0LL;
    v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v2 )
    {
      *(_WORD *)v2 = 0;
      v2[1] = 0LL;
      v2[2] = 0LL;
      v2[3] = 0LL;
      v2[4] = 0LL;
      *((_DWORD *)v2 + 10) = 0;
    }
    std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::reset(v10, v2);
    v4 = v10[0];
    if ( v10[0] )
    {
      v8 = CBacklightController::Initialize(
             v10[0],
             (void (*)(void *))lambda_57ade1aee51d935054daca13dfcc7423_::_lambda_invoker_cdecl_,
             v3);
      v5 = v8;
      if ( v8 >= 0 )
      {
        if ( v1 != v10 )
        {
          v10[0] = 0LL;
          std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::reset(v1, v4);
        }
        v5 = 0;
        goto LABEL_15;
      }
      v7 = (unsigned int)v8;
      v6 = 2322LL;
    }
    else
    {
      v5 = -2147024882;
      v6 = 2294LL;
      v7 = 2147942414LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)v7);
LABEL_15:
    std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::_Delete(v10);
    return v5;
  }
  return 0LL;
}
