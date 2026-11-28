/*
 * XREFs of sub_18042CCF7 @ 0x18042CCF7
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042F9D8 @ 0x18042F9D8 (sub_18042F9D8.c)
 */

__int64 __fastcall sub_18042CCF7(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_18042F9D8(*(_QWORD *)(a2 + 112));
  }
  return result;
}
