/*
 * XREFs of sub_1804C7980 @ 0x1804C7980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804C7980(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  *(_DWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 108) = a3;
  *(_BYTE *)(a1 + 16) = a2;
  *(_DWORD *)(a1 + 100) = 1;
  *(_BYTE *)(a1 + 97) = a4;
  return sub_1804C7E74(a1, a2, a3);
}
