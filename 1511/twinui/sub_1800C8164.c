/*
 * XREFs of sub_1800C8164 @ 0x1800C8164
 * Callers:
 *     sub_1800C67D8 @ 0x1800C67D8 (sub_1800C67D8.c)
 *     sub_1800C80F4 @ 0x1800C80F4 (sub_1800C80F4.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_1800C8164()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_180760858 & 1) == 0 )
  {
    dword_180760858 |= 1u;
    atexit(sub_180176D80);
  }
  InitOnceBeginInitialize(&stru_180760860, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180760868;
    qword_180760868 = (__int64)off_1805F17E0;
    qword_180760880 = (__int64)&unk_18075A3B0;
    sub_1800C8634(&qword_180760868);
    InitOnceComplete(&stru_180760860, 0, &qword_180760868);
  }
  return Context;
}
