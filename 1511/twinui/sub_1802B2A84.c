/*
 * XREFs of sub_1802B2A84 @ 0x1802B2A84
 * Callers:
 *     sub_1802B15EC @ 0x1802B15EC (sub_1802B15EC.c)
 *     sub_1802B2198 @ 0x1802B2198 (sub_1802B2198.c)
 *     sub_1802B235C @ 0x1802B235C (sub_1802B235C.c)
 *     sub_1802B24F8 @ 0x1802B24F8 (sub_1802B24F8.c)
 *     sub_1802B2E48 @ 0x1802B2E48 (sub_1802B2E48.c)
 *     sub_1802B3410 @ 0x1802B3410 (sub_1802B3410.c)
 *     sub_1802B3490 @ 0x1802B3490 (sub_1802B3490.c)
 *     sub_1802B391C @ 0x1802B391C (sub_1802B391C.c)
 *     sub_1802B478C @ 0x1802B478C (sub_1802B478C.c)
 *     sub_1802B5418 @ 0x1802B5418 (sub_1802B5418.c)
 *     sub_1802B79A0 @ 0x1802B79A0 (sub_1802B79A0.c)
 * Callees:
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_1802B1B5C @ 0x1802B1B5C (sub_1802B1B5C.c)
 */

LPVOID sub_1802B2A84()
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_1807629BC & 1) == 0 )
  {
    dword_1807629BC |= 1u;
    atexit((void (*)(void))sub_180176E50);
  }
  InitOnceBeginInitialize(&stru_180760FA8, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180760FB0;
    v1 = &stru_180760FA8;
    qword_180760FB0 = (__int64)off_1805F17E0;
    sub_1802B1B5C((__int64)&v1);
  }
  return Context;
}
