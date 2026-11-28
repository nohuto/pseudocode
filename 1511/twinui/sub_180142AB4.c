/*
 * XREFs of sub_180142AB4 @ 0x180142AB4
 * Callers:
 *     sub_180142A44 @ 0x180142A44 (sub_180142A44.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_180142AB4()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_180760250 & 1) == 0 )
  {
    dword_180760250 |= 1u;
    atexit(sub_180176F10);
  }
  InitOnceBeginInitialize(&stru_180760258, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180760260;
    qword_180760260 = (__int64)off_1805F17E0;
    qword_180760278 = (__int64)&qword_18075A4B0;
    sub_1800C8634(&qword_180760260, &qword_18075A4B0);
    InitOnceComplete(&stru_180760258, 0, &qword_180760260);
  }
  return Context;
}
