/*
 * XREFs of sub_18040893D @ 0x18040893D
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040F918 @ 0x18040F918 (sub_18040F918.c)
 */

__int64 __fastcall sub_18040893D(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_18040F918(*(_QWORD *)(a2 + 80));
  }
  return result;
}
