/*
 * XREFs of ?HandlePresentationReadinessChange@ViewWrapperBase@@UEAAX_K@Z @ 0x18011CD60
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@QEBAX_N@Z @ 0x1800BC7E0 (--R-$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@QEBAX_N@Z.c)
 *     ?Clear@WaitFlags@WindowReadyState@@QEAAXPEBV2@W4WindowReadinessWaitFlags@@@Z @ 0x180126CA0 (-Clear@WaitFlags@WindowReadyState@@QEAAXPEBV2@W4WindowReadinessWaitFlags@@@Z.c)
 *     ?_WaitForUnfreezeIfNecessary@WindowReadyState@@AEAAXXZ @ 0x180128148 (-_WaitForUnfreezeIfNecessary@WindowReadyState@@AEAAXXZ.c)
 *     ??$WindowReadiness_PendingPositionRemoved@AEBQEAUHWND__@@AEA_K@ViewManagerInteropTraceLogging@@SAXAEBQEAUHWND__@@AEA_K@Z @ 0x180178978 (--$WindowReadiness_PendingPositionRemoved@AEBQEAUHWND__@@AEA_K@ViewManagerInteropTraceLogging@@S.c)
 *     ??$WindowReadiness_ExtraPositionAcknowledgment@AEAPEAUHWND__@@@ViewManagerInteropTraceLogging@@SAXAEAPEAUHWND__@@@Z @ 0x1801D8CA8 (--$WindowReadiness_ExtraPositionAcknowledgment@AEAPEAUHWND__@@@ViewManagerInteropTraceLogging@@S.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ViewWrapperBase::HandlePresentationReadinessChange(RTL_SRWLOCK *this, __int64 a2)
{
  RTL_SRWLOCK *v4; // rsi
  RTL_SRWLOCK *v5; // rbx
  RTL_SRWLOCK *v6; // rdi
  __int64 v7; // r8

  v4 = this + 17;
  AcquireSRWLockExclusive(this + 17);
  v5 = this + 31;
  if ( v5->Ptr && !LODWORD(v5[1].Ptr) )
    goto LABEL_14;
  if ( a2 != 31 )
  {
    if ( a2 == 36 )
    {
      v7 = 4LL;
    }
    else
    {
      if ( a2 != 38 )
        goto LABEL_8;
      v7 = 2LL;
    }
LABEL_7:
    WindowReadyState::WaitFlags::Clear(&v5[1], v5, v7);
    goto LABEL_8;
  }
  v6 = v5 + 2;
  if ( v5[2].Ptr )
  {
    --v6->Ptr;
    ViewManagerInteropTraceLogging::WindowReadiness_PendingPositionRemoved<HWND__ * const &,unsigned __int64 &>(
      v5,
      &v5[2]);
    if ( v6->Ptr )
      goto LABEL_8;
    v7 = 8LL;
    goto LABEL_7;
  }
  ViewManagerInteropTraceLogging::WindowReadiness_ExtraPositionAcknowledgment<HWND__ * &>(v5);
LABEL_8:
  if ( v5->Ptr )
  {
    if ( !LODWORD(v5[1].Ptr) )
      WindowReadyState::_WaitForUnfreezeIfNecessary((WindowReadyState *)v5);
    if ( v5->Ptr && !LODWORD(v5[1].Ptr) )
      std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        (__int64)&v5[5],
        1);
  }
LABEL_14:
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
