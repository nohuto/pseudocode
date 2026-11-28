/*
 * XREFs of sub_1801437B8 @ 0x1801437B8
 * Callers:
 *     sub_1800C4FC8 @ 0x1800C4FC8 (sub_1800C4FC8.c)
 *     sub_1801E2F88 @ 0x1801E2F88 (sub_1801E2F88.c)
 *     sub_18022B18C @ 0x18022B18C (sub_18022B18C.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_1801437B8()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_18075FE00 & 1) == 0 )
  {
    dword_18075FE00 |= 1u;
    atexit(sub_180176C10);
  }
  InitOnceBeginInitialize(&stru_18075FE08, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_18075FE10;
    qword_18075FE10 = (__int64)off_1805F17E0;
    qword_18075FE28 = (__int64)&qword_18075A1F0;
    sub_1800C8634(&qword_18075FE10, &qword_18075A1F0);
    InitOnceComplete(&stru_18075FE08, 0, &qword_18075FE10);
  }
  return Context;
}
