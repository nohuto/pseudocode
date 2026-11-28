/*
 * XREFs of ?VisibilityChanged@ViewWrapperBase@@UEAAXW4EventPhase@@W4Visibility@@@Z @ 0x18011CB50
 * Callers:
 *     ?ViewVisibilityChanged@ViewEventDispatcher@@QEAAXW4EventPhase@@IW4Visibility@@@Z @ 0x180121BEC (-ViewVisibilityChanged@ViewEventDispatcher@@QEAAXW4EventPhase@@IW4Visibility@@@Z.c)
 * Callees:
 *     ??R?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@QEBAX_N@Z @ 0x1800BC7E0 (--R-$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@QEBAX_N@Z.c)
 *     ?Set@WaitFlags@WindowReadyState@@QEAAXPEBV2@W4WindowReadinessWaitFlags@@@Z @ 0x180126DDC (-Set@WaitFlags@WindowReadyState@@QEAAXPEBV2@W4WindowReadinessWaitFlags@@@Z.c)
 *     ?_WaitForUnfreezeIfNecessary@WindowReadyState@@AEAAXXZ @ 0x180128148 (-_WaitForUnfreezeIfNecessary@WindowReadyState@@AEAAXXZ.c)
 *     ??$WindowReadiness_FlagChange@AEBQEAUHWND__@@AEBW4WindowReadinessWaitFlags@@AEAW42@@ViewManagerInteropTraceLogging@@SAXAEBQEAUHWND__@@AEBW4WindowReadinessWaitFlags@@AEAW42@@Z @ 0x1801284B4 (--$WindowReadiness_FlagChange@AEBQEAUHWND__@@AEBW4WindowReadinessWaitFlags@@AEAW42@@ViewManagerI.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ViewWrapperBase::VisibilityChanged(RTL_SRWLOCK *a1, unsigned int a2, unsigned int a3)
{
  RTL_SRWLOCK *v6; // rbp
  RTL_SRWLOCK *v7; // rcx
  void (__fastcall *v8)(_QWORD, _QWORD, _QWORD); // rax
  WindowReadyState *v9; // rbx
  char v10; // di
  char v11; // r14
  RTL_SRWLOCK *v12; // rcx
  __int64 v13; // r8
  RTL_SRWLOCK *v14; // rsi
  int Ptr; // [rsp+68h] [rbp+10h] BYREF

  v6 = a1 + 17;
  AcquireSRWLockExclusive(a1 + 17);
  v7 = a1 - 1;
  v8 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))*((_QWORD *)a1[-1].Ptr + 25);
  if ( (char *)v8 != (char *)&UAPViewWrapper::v_OnViewVisibilityChanged )
  {
    v8(v7, a2, a3);
    goto LABEL_16;
  }
  v9 = (WindowReadyState *)&v7[32];
  v10 = 1;
  v11 = v7[32].Ptr && !LODWORD(v7[33].Ptr);
  if ( a3 != 1 )
  {
    if ( !a2 )
      goto LABEL_11;
    v12 = v7 + 33;
    v13 = 1LL;
    goto LABEL_10;
  }
  if ( !a2 )
  {
    if ( !LOBYTE(v7[35].Ptr) )
      goto LABEL_11;
    v12 = v7 + 33;
    if ( (*((_BYTE *)v9 + 8) & 1) == 0 )
      goto LABEL_11;
    v13 = 2LL;
LABEL_10:
    WindowReadyState::WaitFlags::Set(v12, v9, v13);
    goto LABEL_11;
  }
  v14 = v7 + 33;
  Ptr = (int)v7[33].Ptr;
  LODWORD(v7[33].Ptr) = Ptr & 0xFFFFFFFE;
  ViewManagerInteropTraceLogging::WindowReadiness_FlagChange<HWND__ * const &,enum WindowReadinessWaitFlags const &,enum WindowReadinessWaitFlags &>(
    &v7[32],
    &Ptr,
    &v7[33]);
  if ( !*(_QWORD *)v9 )
    goto LABEL_13;
  if ( !LODWORD(v14->Ptr) )
    WindowReadyState::_WaitForUnfreezeIfNecessary(v9);
LABEL_11:
  if ( !*(_QWORD *)v9 || *((_DWORD *)v9 + 2) )
LABEL_13:
    v10 = 0;
  if ( v11 != v10 )
    std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
      (__int64)v9 + 40,
      v10);
LABEL_16:
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
}
