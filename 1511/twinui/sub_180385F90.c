/*
 * XREFs of sub_180385F90 @ 0x180385F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_180385F90(__int64 a1)
{
  __int64 result; // rax

  result = sub_180008184((__int64 *)(a1 + 192));
  *(_DWORD *)(a1 + 112) &= 0xFFFFFF87;
  *(_DWORD *)(a1 + 112) |= 0x40u;
  return result;
}
