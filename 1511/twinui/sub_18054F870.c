/*
 * XREFs of sub_18054F870 @ 0x18054F870
 * Callers:
 *     sub_18054F6D4 @ 0x18054F6D4 (sub_18054F6D4.c)
 *     sub_18054F8F8 @ 0x18054F8F8 (sub_18054F8F8.c)
 * Callees:
 *     atexit @ 0x18014AC10 (atexit.c)
 *     InitOnceBeginInitialize @ 0x18014B23C (InitOnceBeginInitialize.c)
 *     sub_18054F664 @ 0x18054F664 (sub_18054F664.c)
 */

LPVOID sub_18054F870()
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_180762A3C & 1) == 0 )
  {
    dword_180762A3C |= 1u;
    atexit((void (*)(void))sub_180177130);
  }
  InitOnceBeginInitialize(&stru_180761068, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180761070;
    v1 = &stru_180761068;
    qword_180761070 = (__int64)off_1805F17E0;
    sub_18054F664((__int64)&v1);
  }
  return Context;
}
