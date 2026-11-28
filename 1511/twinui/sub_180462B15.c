/*
 * XREFs of sub_180462B15 @ 0x180462B15
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804641EC @ 0x1804641EC (sub_1804641EC.c)
 */

__int64 __fastcall sub_180462B15(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_1804641EC(*(_QWORD *)(a2 + 96));
  }
  return result;
}
