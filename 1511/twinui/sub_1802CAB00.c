/*
 * XREFs of sub_1802CAB00 @ 0x1802CAB00
 * Callers:
 *     sub_1802CAC30 @ 0x1802CAC30 (sub_1802CAC30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802CAB00(__int64 a1)
{
  *(_QWORD *)a1 = off_18066E400;
  *(_QWORD *)(a1 + 8) = off_18069F9E0;
  *(_QWORD *)(a1 + 16) = off_1806805D8;
  *(_QWORD *)(a1 + 24) = off_18066A240;
  *(_QWORD *)(a1 + 32) = off_18069F5F0;
  CoTaskMemFree(*(LPVOID *)(a1 + 176));
  CoTaskMemFree(*(LPVOID *)(a1 + 168));
  return sub_1802CAB6C(a1);
}
