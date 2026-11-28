/*
 * XREFs of sub_18021E2F0 @ 0x18021E2F0
 * Callers:
 *     sub_18021D2E8 @ 0x18021D2E8 (sub_18021D2E8.c)
 *     sub_18021D75C @ 0x18021D75C (sub_18021D75C.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_18021E2F0()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_180762984 & 1) == 0 )
  {
    dword_180762984 |= 1u;
    atexit((void (*)(void))sub_180176BE0);
  }
  InitOnceBeginInitialize(&stru_180760D90, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180760D98;
    qword_180760D98 = (__int64)off_18068B568;
    qword_180760DB0 = (__int64)&qword_18075E350;
    sub_1800C8634(&qword_180760D98, &qword_18075E350);
    InitOnceComplete(&stru_180760D90, 0, &qword_180760D98);
  }
  return Context;
}
