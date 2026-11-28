/*
 * XREFs of sub_180020670 @ 0x180020670
 * Callers:
 *     sub_180020610 @ 0x180020610 (sub_180020610.c)
 * Callees:
 *     sub_1800207AC @ 0x1800207AC (sub_1800207AC.c)
 */

__int64 __fastcall sub_180020670(__int64 a1, _DWORD *a2)
{
  bool v2; // zf
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  bool v5; // [rsp+28h] [rbp-10h]

  v2 = *a2 == 0;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = !v2;
  return sub_1800207AC(*(_QWORD *)(v4 + 56), &v4);
}
