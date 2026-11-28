/*
 * XREFs of ?GetGhostViewCount@CDisplayData@@UEAAHXZ @ 0x1800D90E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayData::GetGhostViewCount(CDisplayData *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_BYTE *)this + 19) )
    return *((unsigned int *)this + 26);
  return result;
}
