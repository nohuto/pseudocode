/*
 * XREFs of sub_180597170 @ 0x180597170
 * Callers:
 *     sub_180597290 @ 0x180597290 (sub_180597290.c)
 *     sub_1805972F0 @ 0x1805972F0 (sub_1805972F0.c)
 * Callees:
 *     atexit @ 0x18014AC10 (atexit.c)
 *     InitOnceBeginInitialize @ 0x18014B23C (InitOnceBeginInitialize.c)
 *     sub_180596F5C @ 0x180596F5C (sub_180596F5C.c)
 */

LPVOID sub_180597170()
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_180762A6C & 1) == 0 )
  {
    dword_180762A6C |= 1u;
    atexit((void (*)(void))sub_180177250);
  }
  InitOnceBeginInitialize(&stru_180761138, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180761140;
    v1 = &stru_180761138;
    qword_180761140 = (__int64)off_1805F17E0;
    sub_180596F5C((__int64)&v1);
  }
  return Context;
}
