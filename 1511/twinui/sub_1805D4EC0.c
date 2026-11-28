/*
 * XREFs of sub_1805D4EC0 @ 0x1805D4EC0
 * Callers:
 *     sub_1805D4E38 @ 0x1805D4E38 (sub_1805D4E38.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_1805D5BBC @ 0x1805D5BBC (sub_1805D5BBC.c)
 *     sub_1805D5C34 @ 0x1805D5C34 (sub_1805D5C34.c)
 */

bool __fastcall sub_1805D4EC0(__int64 a1, __int64 a2)
{
  bool v4; // bl
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  sub_1800C57DC((__int64)&v6);
  v7 = -1LL;
  v8 = -1LL;
  if ( (int)sub_1805D5C34(a2, &v6) >= 0 && (unsigned int)sub_1805D5BBC(*(_QWORD *)a1, v6) == -1 )
    **(_DWORD **)(a1 + 16) = sub_1802D5634(**(_QWORD **)(a1 + 8), ***(_DWORD ***)(a1 + 8) & 0xFFFFFFF, a2);
  v4 = **(int **)(a1 + 16) < 0;
  sub_1800C57DC((__int64)&v6);
  return v4;
}
