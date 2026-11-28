/*
 * XREFs of sub_18031D630 @ 0x18031D630
 * Callers:
 *     sub_18030EF30 @ 0x18030EF30 (sub_18030EF30.c)
 *     sub_180310FC0 @ 0x180310FC0 (sub_180310FC0.c)
 *     sub_180312280 @ 0x180312280 (sub_180312280.c)
 *     sub_18031A3BC @ 0x18031A3BC (sub_18031A3BC.c)
 *     sub_18031BEA8 @ 0x18031BEA8 (sub_18031BEA8.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 *     sub_18031E818 @ 0x18031E818 (sub_18031E818.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180309880 @ 0x180309880 (sub_180309880.c)
 */

void __fastcall sub_18031D630(__int64 a1, char a2)
{
  __int64 v3; // rax
  const EVENT_DESCRIPTOR *v4; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 1371) != a2 )
  {
    *(_BYTE *)(a1 + 1371) = a2;
    v5 = a1;
    v3 = sub_18030546C(a1);
    sub_180309880(v3 + 192, (__int64)&v5);
    if ( a2 )
    {
      if ( (qword_18075F640 & 8) == 0 )
        return;
      v4 = (const EVENT_DESCRIPTOR *)&unk_180659F10;
    }
    else
    {
      if ( (qword_18075F640 & 8) == 0 )
        return;
      v4 = (const EVENT_DESCRIPTOR *)&unk_18065A910;
    }
    sub_1800E4BC4(RegHandle, v4);
  }
}
