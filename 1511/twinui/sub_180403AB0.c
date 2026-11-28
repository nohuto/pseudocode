/*
 * XREFs of sub_180403AB0 @ 0x180403AB0
 * Callers:
 *     sub_1800B1830 @ 0x1800B1830 (sub_1800B1830.c)
 *     sub_1804038EC @ 0x1804038EC (sub_1804038EC.c)
 * Callees:
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_180403820 @ 0x180403820 (sub_180403820.c)
 */

LPVOID sub_180403AB0()
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_180761F74 & 1) == 0 )
  {
    dword_180761F74 |= 1u;
    atexit((void (*)(void))sub_180176F90);
  }
  InitOnceBeginInitialize(&stru_180760B50, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180760B58;
    v1 = &stru_180760B50;
    qword_180760B58 = (__int64)off_1805F17E0;
    sub_180403820((__int64)&v1);
  }
  return Context;
}
