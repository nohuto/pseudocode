/*
 * XREFs of sub_18053B148 @ 0x18053B148
 * Callers:
 *     sub_180539CFC @ 0x180539CFC (sub_180539CFC.c)
 *     sub_18053AA84 @ 0x18053AA84 (sub_18053AA84.c)
 *     sub_18053B9A4 @ 0x18053B9A4 (sub_18053B9A4.c)
 *     sub_18053D73C @ 0x18053D73C (sub_18053D73C.c)
 *     sub_18053D798 @ 0x18053D798 (sub_18053D798.c)
 *     sub_18053DC70 @ 0x18053DC70 (sub_18053DC70.c)
 *     sub_18053DFEC @ 0x18053DFEC (sub_18053DFEC.c)
 *     sub_180542EA8 @ 0x180542EA8 (sub_180542EA8.c)
 *     sub_180543EC0 @ 0x180543EC0 (sub_180543EC0.c)
 * Callees:
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_18053A124 @ 0x18053A124 (sub_18053A124.c)
 */

LPVOID sub_18053B148()
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_180762784 & 1) == 0 )
  {
    dword_180762784 |= 1u;
    atexit((void (*)(void))sub_180177110);
  }
  InitOnceBeginInitialize(&stru_180760C40, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180760C48;
    v1 = &stru_180760C40;
    qword_180760C48 = (__int64)off_1805F17E0;
    sub_18053A124((__int64)&v1);
  }
  return Context;
}
