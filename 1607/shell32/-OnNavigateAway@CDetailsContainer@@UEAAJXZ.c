/*
 * XREFs of ?OnNavigateAway@CDetailsContainer@@UEAAJXZ @ 0x1800508D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDetailsContainer::OnNavigateAway(CDetailsContainer *this)
{
  if ( *((_BYTE *)this + 32) )
    *((_BYTE *)this + 32) = 0;
  return 0LL;
}
