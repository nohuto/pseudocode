/*
 * XREFs of sub_18043E595 @ 0x18043E595
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804400E8 @ 0x1804400E8 (sub_1804400E8.c)
 */

__int64 __fastcall sub_18043E595(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_1804400E8(*(_QWORD *)(a2 + 80));
  }
  return result;
}
