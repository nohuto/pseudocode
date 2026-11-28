/*
 * XREFs of ?SetWindow@WindowReadyState@@QEAAXPEAUHWND__@@W4WindowCreatedType@@@Z @ 0x1801281B8
 * Callers:
 *     ?WindowDestroyed@ViewWrapperBase@@UEAAXPEAUHWND__@@@Z @ 0x18011CC90 (-WindowDestroyed@ViewWrapperBase@@UEAAXPEAUHWND__@@@Z.c)
 *     ?WindowCreated@ViewWrapperBase@@UEAAXPEAUHWND__@@W4WindowCreatedType@@@Z @ 0x18011CEA0 (-WindowCreated@ViewWrapperBase@@UEAAXPEAUHWND__@@W4WindowCreatedType@@@Z.c)
 * Callees:
 *     ??R?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@QEBAX_N@Z @ 0x1800BC7E0 (--R-$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@QEBAX_N@Z.c)
 *     ?_WaitForUnfreezeIfNecessary@WindowReadyState@@AEAAXXZ @ 0x180128148 (-_WaitForUnfreezeIfNecessary@WindowReadyState@@AEAAXXZ.c)
 *     ??$WindowReadiness_FlagChange@AEBQEAUHWND__@@AEBW4WindowReadinessWaitFlags@@AEAW42@@ViewManagerInteropTraceLogging@@SAXAEBQEAUHWND__@@AEBW4WindowReadinessWaitFlags@@AEAW42@@Z @ 0x1801284B4 (--$WindowReadiness_FlagChange@AEBQEAUHWND__@@AEBW4WindowReadinessWaitFlags@@AEAW42@@ViewManagerI.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall WindowReadyState::SetWindow(__int64 a1, HWND a2, int a3)
{
  char v6; // di
  char v7; // bp
  int *v8; // rsi
  unsigned int PropW; // eax
  LONG v10; // eax
  int v11; // [rsp+20h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-40h] BYREF

  v6 = 1;
  v7 = *(_QWORD *)a1 && !*(_DWORD *)(a1 + 8);
  v8 = (int *)(a1 + 8);
  *(_QWORD *)a1 = a2;
  v11 = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 8) = v11 & 0xFFFFFFF1;
  ViewManagerInteropTraceLogging::WindowReadiness_FlagChange<HWND__ * const &,enum WindowReadinessWaitFlags const &,enum WindowReadinessWaitFlags &>(
    a1,
    &v11,
    a1 + 8);
  if ( a2 )
  {
    PropW = (unsigned int)GetPropW(a2, L"CoreWindowResizeManager_ShouldWaitForLayoutCompletion");
    *(_BYTE *)(a1 + 24) = PropW == 1;
    if ( PropW == 1 && a3 != 1 )
    {
      v11 = *v8;
      *v8 = v11 | 2;
      ViewManagerInteropTraceLogging::WindowReadiness_FlagChange<HWND__ * const &,enum WindowReadinessWaitFlags const &,enum WindowReadinessWaitFlags &>(
        a1,
        &v11,
        v8);
    }
    Rect = 0LL;
    GetWindowRect(a2, &Rect);
    v10 = Rect.right - Rect.left;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_DWORD *)(a1 + 28) = v10;
    *(_DWORD *)(a1 + 32) = Rect.bottom - Rect.top;
    WindowReadyState::_WaitForUnfreezeIfNecessary((WindowReadyState *)a1);
  }
  if ( !*(_QWORD *)a1 || *v8 )
    v6 = 0;
  if ( v6 != v7 )
    std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(a1 + 40, v6);
}
