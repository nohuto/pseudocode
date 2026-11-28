/*
 * XREFs of sub_1805400E0 @ 0x1805400E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053F5F4 @ 0x18053F5F4 (sub_18053F5F4.c)
 */

__int64 __fastcall sub_1805400E0(__int64 a1, char a2)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  BYTE8(v3) = a2;
  *(_QWORD *)&v3 = a1 - 8;
  return sub_18053F5F4(a1 - 8, &v3);
}
