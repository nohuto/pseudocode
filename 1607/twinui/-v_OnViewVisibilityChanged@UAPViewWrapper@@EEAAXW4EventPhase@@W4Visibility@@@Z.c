/*
 * XREFs of ?v_OnViewVisibilityChanged@UAPViewWrapper@@EEAAXW4EventPhase@@W4Visibility@@@Z @ 0x180126970
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@QEBAX_N@Z @ 0x1800BC7E0 (--R-$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@QEBAX_N@Z.c)
 *     ?Set@WaitFlags@WindowReadyState@@QEAAXPEBV2@W4WindowReadinessWaitFlags@@@Z @ 0x180126DDC (-Set@WaitFlags@WindowReadyState@@QEAAXPEBV2@W4WindowReadinessWaitFlags@@@Z.c)
 *     ?_WaitForUnfreezeIfNecessary@WindowReadyState@@AEAAXXZ @ 0x180128148 (-_WaitForUnfreezeIfNecessary@WindowReadyState@@AEAAXXZ.c)
 *     ??$WindowReadiness_FlagChange@AEBQEAUHWND__@@AEBW4WindowReadinessWaitFlags@@AEAW42@@ViewManagerInteropTraceLogging@@SAXAEBQEAUHWND__@@AEBW4WindowReadinessWaitFlags@@AEAW42@@Z @ 0x1801284B4 (--$WindowReadiness_FlagChange@AEBQEAUHWND__@@AEBW4WindowReadinessWaitFlags@@AEAW42@@ViewManagerI.c)
 */

void __fastcall UAPViewWrapper::v_OnViewVisibilityChanged(__int64 a1, int a2, int a3)
{
  WindowReadyState *v3; // rbx
  char v4; // di
  char v5; // bp
  _DWORD *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = (WindowReadyState *)(a1 + 256);
  v4 = 1;
  v5 = *(_QWORD *)(a1 + 256) && !*(_DWORD *)(a1 + 264);
  if ( a3 != 1 )
  {
    if ( !a2 )
      goto LABEL_12;
    v7 = a1 + 264;
    v8 = 1LL;
    goto LABEL_11;
  }
  if ( !a2 )
  {
    if ( !*(_BYTE *)(a1 + 280) )
      goto LABEL_12;
    v7 = a1 + 264;
    if ( (*((_BYTE *)v3 + 8) & 1) == 0 )
      goto LABEL_12;
    v8 = 2LL;
LABEL_11:
    WindowReadyState::WaitFlags::Set(v7, v3, v8);
    goto LABEL_12;
  }
  v6 = (_DWORD *)(a1 + 264);
  v9 = *(_DWORD *)(a1 + 264);
  *(_DWORD *)(a1 + 264) = v9 & 0xFFFFFFFE;
  ViewManagerInteropTraceLogging::WindowReadiness_FlagChange<HWND__ * const &,enum WindowReadinessWaitFlags const &,enum WindowReadinessWaitFlags &>(
    a1 + 256,
    &v9,
    a1 + 264);
  if ( *(_QWORD *)v3 )
  {
    if ( !*v6 )
      WindowReadyState::_WaitForUnfreezeIfNecessary(v3);
LABEL_12:
    if ( *(_QWORD *)v3 && !*((_DWORD *)v3 + 2) )
      goto LABEL_15;
  }
  v4 = 0;
LABEL_15:
  if ( v5 != v4 )
    std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
      (__int64)v3 + 40,
      v4);
}
