/*
 * XREFs of sub_18042CE13 @ 0x18042CE13
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042FA20 @ 0x18042FA20 (sub_18042FA20.c)
 */

__int64 __fastcall sub_18042CE13(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_18042FA20(*(_QWORD *)(a2 + 112));
  }
  return result;
}
