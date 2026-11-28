/*
 * XREFs of sub_1804443CF @ 0x1804443CF
 * Callers:
 *     <none>
 * Callees:
 *     sub_180445BAC @ 0x180445BAC (sub_180445BAC.c)
 */

__int64 __fastcall sub_1804443CF(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_180445BAC(*(_QWORD *)(a2 + 112));
  }
  return result;
}
