/*
 * XREFs of sub_180126160 @ 0x180126160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180126160(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)(a1 + 40) = a3;
  SetEvent(*(HANDLE *)(a1 + 48));
  return 0LL;
}
