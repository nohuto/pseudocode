/*
 * XREFs of sub_1800C9380 @ 0x1800C9380
 * Callers:
 *     sub_180021B84 @ 0x180021B84 (sub_180021B84.c)
 *     sub_180022F20 @ 0x180022F20 (sub_180022F20.c)
 *     sub_1800C8E64 @ 0x1800C8E64 (sub_1800C8E64.c)
 *     sub_1800C91BC @ 0x1800C91BC (sub_1800C91BC.c)
 *     sub_1800C92C4 @ 0x1800C92C4 (sub_1800C92C4.c)
 *     sub_1800C9B3C @ 0x1800C9B3C (sub_1800C9B3C.c)
 *     sub_18048CCAC @ 0x18048CCAC (sub_18048CCAC.c)
 *     sub_18048CD04 @ 0x18048CD04 (sub_18048CD04.c)
 *     sub_18048CD4C @ 0x18048CD4C (sub_18048CD4C.c)
 *     sub_18048CD84 @ 0x18048CD84 (sub_18048CD84.c)
 *     sub_18048CDBC @ 0x18048CDBC (sub_18048CDBC.c)
 *     sub_18048CDF4 @ 0x18048CDF4 (sub_18048CDF4.c)
 *     sub_18048D6A0 @ 0x18048D6A0 (sub_18048D6A0.c)
 *     sub_18048D800 @ 0x18048D800 (sub_18048D800.c)
 *     sub_18048DBE0 @ 0x18048DBE0 (sub_18048DBE0.c)
 *     sub_18048DDAC @ 0x18048DDAC (sub_18048DDAC.c)
 *     sub_18048E218 @ 0x18048E218 (sub_18048E218.c)
 *     sub_18048E3A0 @ 0x18048E3A0 (sub_18048E3A0.c)
 *     sub_1804901C0 @ 0x1804901C0 (sub_1804901C0.c)
 *     sub_1804902A8 @ 0x1804902A8 (sub_1804902A8.c)
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 *     sub_180491254 @ 0x180491254 (sub_180491254.c)
 *     sub_18049155C @ 0x18049155C (sub_18049155C.c)
 *     sub_180491B28 @ 0x180491B28 (sub_180491B28.c)
 *     sub_180491C30 @ 0x180491C30 (sub_180491C30.c)
 *     sub_180492394 @ 0x180492394 (sub_180492394.c)
 *     sub_180492484 @ 0x180492484 (sub_180492484.c)
 *     sub_1804927F0 @ 0x1804927F0 (sub_1804927F0.c)
 *     sub_180492DBC @ 0x180492DBC (sub_180492DBC.c)
 *     sub_180493238 @ 0x180493238 (sub_180493238.c)
 *     sub_1804932D8 @ 0x1804932D8 (sub_1804932D8.c)
 *     sub_1804933C0 @ 0x1804933C0 (sub_1804933C0.c)
 * Callees:
 *     sub_1800C8CD0 @ 0x1800C8CD0 (sub_1800C8CD0.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_1800C9380()
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_1807603B8 & 1) == 0 )
  {
    dword_1807603B8 |= 1u;
    atexit(sub_180176FD0);
  }
  InitOnceBeginInitialize(&stru_1807603C0, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_1807603C8;
    v1 = &stru_1807603C0;
    qword_1807603C8 = (__int64)off_1805F17E0;
    sub_1800C8CD0((__int64)&v1);
  }
  return Context;
}
