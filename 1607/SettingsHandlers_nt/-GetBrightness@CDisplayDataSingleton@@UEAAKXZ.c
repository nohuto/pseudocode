/*
 * XREFs of ?GetBrightness@CDisplayDataSingleton@@UEAAKXZ @ 0x1800BCFC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayDataSingleton::GetBrightness(CDisplayDataSingleton *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 48);
  result = 0LL;
  if ( v1 )
    return *(unsigned __int8 *)(v1 + 1);
  return result;
}
