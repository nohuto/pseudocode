/*
 * XREFs of sub_1802884AC @ 0x1802884AC
 * Callers:
 *     sub_18028717C @ 0x18028717C (sub_18028717C.c)
 *     sub_1802872B4 @ 0x1802872B4 (sub_1802872B4.c)
 *     sub_180287500 @ 0x180287500 (sub_180287500.c)
 *     sub_180288320 @ 0x180288320 (sub_180288320.c)
 *     sub_180289900 @ 0x180289900 (sub_180289900.c)
 * Callees:
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_1802884AC()
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_18076299C & 1) == 0 )
  {
    dword_18076299C |= 1u;
    atexit((void (*)(void))sub_180176CF0);
  }
  InitOnceBeginInitialize(&stru_180760ED0, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180760ED8;
    v1 = &stru_180760ED0;
    qword_180760ED8 = (__int64)off_1805F17E0;
    sub_1800C81FC((__int64)&v1);
  }
  return Context;
}
