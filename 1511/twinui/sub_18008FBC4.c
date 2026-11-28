/*
 * XREFs of sub_18008FBC4 @ 0x18008FBC4
 * Callers:
 *     sub_180090150 @ 0x180090150 (sub_180090150.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800F9590 @ 0x1800F9590 (sub_1800F9590.c)
 *     sub_1800FA984 @ 0x1800FA984 (sub_1800FA984.c)
 *     sub_1800FAE08 @ 0x1800FAE08 (sub_1800FAE08.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_18011FD78 @ 0x18011FD78 (sub_18011FD78.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     sub_18012E088 @ 0x18012E088 (sub_18012E088.c)
 */

void __fastcall sub_18008FBC4(__int64 a1)
{
  __int64 v2; // rax

  sub_1800F9590(a1 + 912);
  sub_1800FA984(a1 + 896);
  sub_1800CE624(a1 + 904);
  sub_1800FAE08(a1 + 880);
  sub_1800CE624(a1 + 888);
  v2 = *(_QWORD *)(a1 + 872);
  if ( v2 )
    *(_QWORD *)(v2 + 16) = 0LL;
  sub_180007844((__int64 *)(a1 + 872));
  sub_180115B30(a1 + 864);
  sub_18012E088(a1 + 856);
  sub_18012DECC(a1 + 848);
  sub_18011FD78(a1 + 808);
  *(_DWORD *)(a1 + 244) = -1073741823;
  sub_180065CE0(a1);
}
