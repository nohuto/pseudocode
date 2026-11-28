/*
 * XREFs of sub_1800DC7D0 @ 0x1800DC7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DC7D0(__int64 a1, __int64 a2)
{
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 96);
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a1 + 112);
  *(_DWORD *)(a2 + 24) = *(_DWORD *)(a1 + 120);
  return *(_BYTE *)(a1 + 92) == 0 ? 0x80070490 : 0;
}
