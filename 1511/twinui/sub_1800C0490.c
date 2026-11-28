/*
 * XREFs of sub_1800C0490 @ 0x1800C0490
 * Callers:
 *     sub_1801269C4 @ 0x1801269C4 (sub_1801269C4.c)
 * Callees:
 *     sub_1800C03DC @ 0x1800C03DC (sub_1800C03DC.c)
 */

_QWORD *__fastcall sub_1800C0490(_QWORD *a1)
{
  RPC_STATUS v2; // eax
  UUID v3; // xmm0
  UUID Uuid; // [rsp+20h] [rbp-28h] BYREF
  UUID v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = UuidCreate(&Uuid);
  if ( !v2 || v2 == 1824 )
  {
    v3 = Uuid;
  }
  else
  {
    v3 = (UUID)xmmword_1805EE448;
    Uuid = (UUID)xmmword_1805EE448;
  }
  v6 = v3;
  sub_1800C03DC((__int64)a1, &v6);
  *a1 = off_180602510;
  a1[1] = off_180602488;
  return a1;
}
