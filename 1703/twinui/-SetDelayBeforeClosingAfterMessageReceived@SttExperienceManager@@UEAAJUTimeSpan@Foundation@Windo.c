/*
 * XREFs of ?SetDelayBeforeClosingAfterMessageReceived@SttExperienceManager@@UEAAJUTimeSpan@Foundation@Windows@@@Z @ 0x18044E370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SttExperienceManager::SetDelayBeforeClosingAfterMessageReceived(
        SttExperienceManager *this,
        Windows::Foundation::TimeSpan value)
{
  _RTL_CRITICAL_SECTION *p_m_shellServiceProvider; // rdi

  p_m_shellServiceProvider = (_RTL_CRITICAL_SECTION *)&this->m_shellServiceProvider;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->m_shellServiceProvider);
  if ( (unsigned int)(value.Duration / 1000000) - 1 <= 0x382 )
    *((_DWORD *)&this->gap8 + 1) = value.Duration / 1000000;
  if ( p_m_shellServiceProvider )
    LeaveCriticalSection(p_m_shellServiceProvider);
  return 0LL;
}
