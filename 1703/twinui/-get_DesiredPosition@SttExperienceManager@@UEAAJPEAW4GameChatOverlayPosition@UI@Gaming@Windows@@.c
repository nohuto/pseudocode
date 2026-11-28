/*
 * XREFs of ?get_DesiredPosition@SttExperienceManager@@UEAAJPEAW4GameChatOverlayPosition@UI@Gaming@Windows@@@Z @ 0x18044E9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SttExperienceManager::get_DesiredPosition(
        SttExperienceManager *this,
        Windows::Gaming::UI::GameChatOverlayPosition *value)
{
  _RTL_CRITICAL_SECTION *p_m_shellServiceProvider; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( value )
  {
    p_m_shellServiceProvider = (_RTL_CRITICAL_SECTION *)&this->m_shellServiceProvider;
    EnterCriticalSection((LPCRITICAL_SECTION)&this->m_shellServiceProvider);
    *value = *(Windows::Gaming::UI::GameChatOverlayPosition *)&this->gap8;
    if ( p_m_shellServiceProvider )
      LeaveCriticalSection(p_m_shellServiceProvider);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1F6u,
      "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      -2147467261);
    return 2147500035LL;
  }
}
