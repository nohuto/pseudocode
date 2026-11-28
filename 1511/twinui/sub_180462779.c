/*
 * XREFs of sub_180462779 @ 0x180462779
 * Callers:
 *     <none>
 * Callees:
 *     sub_180464164 @ 0x180464164 (sub_180464164.c)
 */

__int64 __fastcall sub_180462779(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_180464164(*(_QWORD *)(a2 + 96));
  }
  return result;
}
