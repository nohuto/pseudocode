/*
 * XREFs of ?_StopPositionChangingTimer@NotesManager@@AEAAXXZ @ 0x18044EA60
 * Callers:
 *     ?_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ @ 0x18044AA24 (-_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_StopPositionChangingTimer(NotesManager *this)
{
  signed __int32 v1; // eax
  signed __int32 v2; // ett

  _m_prefetchw((char *)this + 196);
  v1 = *((_DWORD *)this + 49);
  do
  {
    v2 = v1;
    v1 = _InterlockedCompareExchange((volatile signed __int32 *)this + 49, v1, v1);
  }
  while ( v2 != v1 );
  if ( v1 )
  {
    if ( *((_QWORD *)this + 30) )
    {
      _InterlockedExchange((volatile __int32 *)this + 49, 0);
      SetThreadpoolTimer(*((PTP_TIMER *)this + 30), 0LL, 0, 0);
    }
  }
}
