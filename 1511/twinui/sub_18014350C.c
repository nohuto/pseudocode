/*
 * XREFs of sub_18014350C @ 0x18014350C
 * Callers:
 *     sub_18010BDFC @ 0x18010BDFC (sub_18010BDFC.c)
 *     sub_180297450 @ 0x180297450 (sub_180297450.c)
 *     sub_1802977FC @ 0x1802977FC (sub_1802977FC.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_18014350C()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_1807608B0 & 1) == 0 )
  {
    dword_1807608B0 |= 1u;
    atexit(sub_180176DA0);
  }
  InitOnceBeginInitialize(&stru_1807608B8, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_1807608C0;
    qword_1807608C0 = (__int64)off_1805F17E0;
    qword_1807608D8 = (__int64)&qword_18075A3F0;
    sub_1800C8634(&qword_1807608C0, &qword_18075A3F0);
    InitOnceComplete(&stru_1807608B8, 0, &qword_1807608C0);
  }
  return Context;
}
