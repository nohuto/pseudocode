/*
 * XREFs of ?GetEnabledViewCount@CDisplayData@@UEAAHXZ @ 0x1800D90C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayData::GetEnabledViewCount(CDisplayData *this)
{
  __int64 result; // rax
  unsigned int *v2; // rdx

  result = 0LL;
  if ( !*((_BYTE *)this + 19) )
    return *((unsigned int *)this + 25);
  v2 = (unsigned int *)*((_QWORD *)this + 19);
  if ( v2 )
    return *v2;
  return result;
}
