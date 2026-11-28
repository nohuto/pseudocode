/*
 * XREFs of sub_18012DCC4 @ 0x18012DCC4
 * Callers:
 *     sub_18012D2A8 @ 0x18012D2A8 (sub_18012D2A8.c)
 *     sub_18012D3A0 @ 0x18012D3A0 (sub_18012D3A0.c)
 *     sub_18012D82C @ 0x18012D82C (sub_18012D82C.c)
 *     sub_18012D8F8 @ 0x18012D8F8 (sub_18012D8F8.c)
 *     sub_18012DBE0 @ 0x18012DBE0 (sub_18012DBE0.c)
 *     sub_180148474 @ 0x180148474 (sub_180148474.c)
 *     sub_18022A448 @ 0x18022A448 (sub_18022A448.c)
 *     sub_18022A4E4 @ 0x18022A4E4 (sub_18022A4E4.c)
 *     sub_18022AC20 @ 0x18022AC20 (sub_18022AC20.c)
 *     sub_18022CF48 @ 0x18022CF48 (sub_18022CF48.c)
 *     sub_18022D918 @ 0x18022D918 (sub_18022D918.c)
 *     sub_18022DB10 @ 0x18022DB10 (sub_18022DB10.c)
 *     sub_18022DC64 @ 0x18022DC64 (sub_18022DC64.c)
 *     sub_18022DE20 @ 0x18022DE20 (sub_18022DE20.c)
 *     sub_18022DF0C @ 0x18022DF0C (sub_18022DF0C.c)
 *     sub_18022DFF8 @ 0x18022DFF8 (sub_18022DFF8.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_18012DCC4()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_18075FE30 & 1) == 0 )
  {
    dword_18075FE30 |= 1u;
    atexit(sub_180176C20);
  }
  InitOnceBeginInitialize(&stru_18075FE38, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_18075FE40;
    qword_18075FE40 = (__int64)off_1805F17E0;
    qword_18075FE58 = (__int64)&qword_18075A230;
    sub_1800C8634(&qword_18075FE40, &qword_18075A230);
    InitOnceComplete(&stru_18075FE38, 0, &qword_18075FE40);
  }
  return Context;
}
