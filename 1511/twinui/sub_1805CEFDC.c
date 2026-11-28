/*
 * XREFs of sub_1805CEFDC @ 0x1805CEFDC
 * Callers:
 *     sub_1805CEAA4 @ 0x1805CEAA4 (sub_1805CEAA4.c)
 *     sub_1805CF960 @ 0x1805CF960 (sub_1805CF960.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_1805CEFDC()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_180762A84 & 1) == 0 )
  {
    dword_180762A84 |= 1u;
    atexit((void (*)(void))sub_1801772A0);
  }
  InitOnceBeginInitialize(&stru_180761180, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180761188;
    qword_180761188 = (__int64)off_18068B568;
    qword_1807611A0 = (__int64)&qword_18075E860;
    sub_1800C8634(&qword_180761188, &qword_18075E860);
    InitOnceComplete(&stru_180761180, 0, &qword_180761188);
  }
  return Context;
}
