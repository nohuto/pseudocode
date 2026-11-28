/*
 * XREFs of sub_1804C7950 @ 0x1804C7950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804C7950(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  *(_DWORD *)(a1 + 104) = 0;
  LOBYTE(a3) = -(char)a3;
  *(_DWORD *)(a1 + 108) = a4;
  *(_BYTE *)(a1 + 16) = a2;
  *(_DWORD *)(a1 + 100) = ((_BYTE)a3 != 0) + 2;
  return sub_1804C7E74(a1, a2, a3);
}
