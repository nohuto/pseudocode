/*
 * XREFs of sub_180591600 @ 0x180591600
 * Callers:
 *     sub_18059140C @ 0x18059140C (sub_18059140C.c)
 *     sub_180591540 @ 0x180591540 (sub_180591540.c)
 * Callees:
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_18059139C @ 0x18059139C (sub_18059139C.c)
 */

LPVOID sub_180591600()
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_1807628B4 & 1) == 0 )
  {
    dword_1807628B4 |= 1u;
    atexit((void (*)(void))sub_1801771E0);
  }
  InitOnceBeginInitialize(&stru_180760CD0, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180760CD8;
    v1 = &stru_180760CD0;
    qword_180760CD8 = (__int64)off_1805F17E0;
    sub_18059139C((__int64)&v1);
  }
  return Context;
}
