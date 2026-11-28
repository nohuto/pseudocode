/*
 * XREFs of sub_1800C8A28 @ 0x1800C8A28
 * Callers:
 *     sub_1800C8750 @ 0x1800C8750 (sub_1800C8750.c)
 *     sub_1800E2360 @ 0x1800E2360 (sub_1800E2360.c)
 * Callees:
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_1800C8A28()
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_18075F2A0 & 1) == 0 )
  {
    dword_18075F2A0 |= 1u;
    atexit(sub_180177040);
  }
  InitOnceBeginInitialize(&stru_18075F280, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_18075F288;
    v1 = &stru_18075F280;
    qword_18075F288 = (__int64)off_1805F17E0;
    sub_1800C81FC((__int64)&v1);
  }
  return Context;
}
