/*
 * XREFs of ?put_DesiredPosition@SttExperienceManager@@UEAAJW4GameChatOverlayPosition@UI@Gaming@Windows@@@Z @ 0x18044EB30
 * Callers:
 *     <none>
 * Callees:
 *     wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___ @ 0x180011D7C (wil--ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetWindowPosition@SttExperienceManager@@AEAAJXZ @ 0x18007A9E0 (-SetWindowPosition@SttExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall SttExperienceManager::put_DesiredPosition(
        SttExperienceManager *this,
        Windows::Gaming::UI::GameChatOverlayPosition value)
{
  _RTL_CRITICAL_SECTION *p_m_shellServiceProvider; // rsi
  SttExperienceManager *v5; // r8
  HRESULT v6; // eax
  unsigned int v7; // ebx
  bool m_shouldRun; // al
  SttExperienceManager::put_DesiredPosition::__l2::<lambda_336d2229fc27e1256820ac0c9c9ae072> exitFunctor; // [rsp+20h] [rbp-38h] BYREF
  wil::details::ScopeExitFn<<lambda_336d2229fc27e1256820ac0c9c9ae072> > reset; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Windows::Gaming::UI::GameChatOverlayPosition initialPosition; // [rsp+68h] [rbp+10h] BYREF

  p_m_shellServiceProvider = (_RTL_CRITICAL_SECTION *)&this->m_shellServiceProvider;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->m_shellServiceProvider);
  initialPosition = *(_DWORD *)&this->gap8;
  exitFunctor.__this = (SttExperienceManager *)((char *)this - 104);
  exitFunctor.initialPosition = &initialPosition;
  wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___(&reset, &exitFunctor);
  *(_DWORD *)&this->gap8 = value;
  v6 = SttExperienceManager::SetWindowPosition(v5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    m_shouldRun = 0;
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x20Bu,
      "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      v6);
    m_shouldRun = reset.m_shouldRun;
  }
  if ( m_shouldRun )
    reset.m_exitFunctor.__this->m_overlayPosition = *reset.m_exitFunctor.initialPosition;
  if ( p_m_shellServiceProvider )
    LeaveCriticalSection(p_m_shellServiceProvider);
  return v7;
}
