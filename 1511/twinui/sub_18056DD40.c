/*
 * XREFs of sub_18056DD40 @ 0x18056DD40
 * Callers:
 *     sub_1803CC570 @ 0x1803CC570 (sub_1803CC570.c)
 *     sub_1805671E0 @ 0x1805671E0 (sub_1805671E0.c)
 *     sub_1805C44C0 @ 0x1805C44C0 (sub_1805C44C0.c)
 * Callees:
 *     sub_18056D990 @ 0x18056D990 (sub_18056D990.c)
 */

__int64 __fastcall sub_18056DD40(__int64 a1, int a2)
{
  int v3; // ecx

  if ( a2 < 0 )
    return 0LL;
  v3 = *(_DWORD *)a1;
  if ( a2 >= v3 )
    return 0LL;
  if ( a2 < v3 - 1 )
    memmove(
      (void *)(*(_QWORD *)(a1 + 8) + (unsigned int)(a2 * *(_DWORD *)(a1 + 20))),
      (const void *)(*(_QWORD *)(a1 + 8) + (unsigned int)(*(_DWORD *)(a1 + 20) * (a2 + 1))),
      (unsigned int)(*(_DWORD *)(a1 + 20) * (v3 - a2 - 1)));
  --*(_DWORD *)a1;
  sub_18056D990(a1);
  return 1LL;
}
