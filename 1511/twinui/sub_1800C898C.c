/*
 * XREFs of sub_1800C898C @ 0x1800C898C
 * Callers:
 *     sub_18001E3A8 @ 0x18001E3A8 (sub_18001E3A8.c)
 *     sub_18001E488 @ 0x18001E488 (sub_18001E488.c)
 *     sub_18001E5A0 @ 0x18001E5A0 (sub_18001E5A0.c)
 *     sub_18001FEB4 @ 0x18001FEB4 (sub_18001FEB4.c)
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     sub_1800C8750 @ 0x1800C8750 (sub_1800C8750.c)
 *     sub_1802BBF54 @ 0x1802BBF54 (sub_1802BBF54.c)
 *     sub_1804E4420 @ 0x1804E4420 (sub_1804E4420.c)
 *     sub_1804E4DC0 @ 0x1804E4DC0 (sub_1804E4DC0.c)
 *     sub_1804E4EEC @ 0x1804E4EEC (sub_1804E4EEC.c)
 *     sub_1804E5018 @ 0x1804E5018 (sub_1804E5018.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_1800C898C()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_18075FEF8 & 1) == 0 )
  {
    dword_18075FEF8 |= 1u;
    atexit(sub_180176CE0);
  }
  InitOnceBeginInitialize(&stru_18075FF00, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_18075FF08;
    qword_18075FF08 = (__int64)off_1805F17E0;
    qword_18075FF20 = (__int64)&qword_18075A270;
    sub_1800C8634(&qword_18075FF08, &qword_18075A270);
    InitOnceComplete(&stru_18075FF00, 0, &qword_18075FF08);
  }
  return Context;
}
