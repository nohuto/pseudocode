/*
 * XREFs of sub_1C0032874 @ 0x1C0032874
 * Callers:
 *     DeferredRoutine @ 0x1C0001010 (DeferredRoutine.c)
 * Callees:
 *     sub_1C0005758 @ 0x1C0005758 (sub_1C0005758.c)
 *     sub_1C0015B60 @ 0x1C0015B60 (sub_1C0015B60.c)
 */

void __fastcall sub_1C0032874(__int64 a1, ULONG_PTR a2)
{
  KIRQL v4; // si

  v4 = sub_1C0005758(a1, a2);
  sub_1C0015B60(a1, a2);
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 0;
  sub_1C0017330(a1, v4);
}
