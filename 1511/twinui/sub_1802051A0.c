/*
 * XREFs of sub_1802051A0 @ 0x1802051A0
 * Callers:
 *     sub_18015C6A0 @ 0x18015C6A0 (sub_18015C6A0.c)
 * Callees:
 *     sub_18001D258 @ 0x18001D258 (sub_18001D258.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 */

__int64 __fastcall sub_1802051A0(__int64 a1, char a2)
{
  sub_1800CE624((__int64 *)(a1 + 200));
  sub_18001D258((__int64 *)(a1 + 128));
  *(_DWORD *)(a1 + 124) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 112));
  sub_1801E589C((_QWORD *)(a1 + 32));
  sub_1801E80B8(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
