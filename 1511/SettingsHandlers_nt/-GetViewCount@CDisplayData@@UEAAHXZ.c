/*
 * XREFs of ?GetViewCount@CDisplayData@@UEAAHXZ @ 0x1800D3FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayData::GetViewCount(CDisplayData *this)
{
  __int64 result; // rax
  unsigned int *v2; // rdx

  result = 0LL;
  if ( !*((_BYTE *)this + 18) )
    return (unsigned int)(*((_DWORD *)this + 25) + *((_DWORD *)this + 26));
  v2 = (unsigned int *)*((_QWORD *)this + 19);
  if ( v2 )
    return *v2;
  return result;
}
