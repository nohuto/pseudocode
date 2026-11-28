/*
 * XREFs of sub_18004880C @ 0x18004880C
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_180048898 @ 0x180048898 (sub_180048898.c)
 *     sub_180503CE8 @ 0x180503CE8 (sub_180503CE8.c)
 *     sub_180507308 @ 0x180507308 (sub_180507308.c)
 *     sub_18050C9F8 @ 0x18050C9F8 (sub_18050C9F8.c)
 *     sub_18050CB1C @ 0x18050CB1C (sub_18050CB1C.c)
 *     sub_180511DB8 @ 0x180511DB8 (sub_180511DB8.c)
 *     sub_180512E80 @ 0x180512E80 (sub_180512E80.c)
 * Callees:
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_18004880C()
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_18075F308 & 1) == 0 )
  {
    dword_18075F308 |= 1u;
    atexit(sub_180177080);
  }
  InitOnceBeginInitialize(&stru_18075F2E8, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_18075F2F0;
    v1 = &stru_18075F2E8;
    qword_18075F2F0 = (__int64)off_1805F17E0;
    sub_1800C81FC(&v1);
  }
  return Context;
}
