/*
 * XREFs of sub_1800CB590 @ 0x1800CB590
 * Callers:
 *     sub_1800CB044 @ 0x1800CB044 (sub_1800CB044.c)
 *     sub_1803D4054 @ 0x1803D4054 (sub_1803D4054.c)
 *     sub_1803D40A8 @ 0x1803D40A8 (sub_1803D40A8.c)
 *     sub_1803D40FC @ 0x1803D40FC (sub_1803D40FC.c)
 *     sub_1803D4140 @ 0x1803D4140 (sub_1803D4140.c)
 *     sub_1803D5C68 @ 0x1803D5C68 (sub_1803D5C68.c)
 *     sub_1803D5CD0 @ 0x1803D5CD0 (sub_1803D5CD0.c)
 *     sub_1803D6088 @ 0x1803D6088 (sub_1803D6088.c)
 *     sub_1803D6328 @ 0x1803D6328 (sub_1803D6328.c)
 *     sub_1803D6410 @ 0x1803D6410 (sub_1803D6410.c)
 *     sub_1803D72EC @ 0x1803D72EC (sub_1803D72EC.c)
 *     sub_1803D7D50 @ 0x1803D7D50 (sub_1803D7D50.c)
 *     sub_1803D80D5 @ 0x1803D80D5 (sub_1803D80D5.c)
 *     sub_1803D8884 @ 0x1803D8884 (sub_1803D8884.c)
 *     sub_1803D9050 @ 0x1803D9050 (sub_1803D9050.c)
 *     sub_1803D9140 @ 0x1803D9140 (sub_1803D9140.c)
 *     sub_1803DA980 @ 0x1803DA980 (sub_1803DA980.c)
 *     sub_1803DAA18 @ 0x1803DAA18 (sub_1803DAA18.c)
 *     sub_1803DC790 @ 0x1803DC790 (sub_1803DC790.c)
 *     sub_1803DCE90 @ 0x1803DCE90 (sub_1803DCE90.c)
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 *     sub_1803DDEC4 @ 0x1803DDEC4 (sub_1803DDEC4.c)
 *     sub_1803DDF80 @ 0x1803DDF80 (sub_1803DDF80.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_1800CB590()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_1807602E8 & 1) == 0 )
  {
    dword_1807602E8 |= 1u;
    atexit(sub_180176F40);
  }
  InitOnceBeginInitialize(&stru_1807602C0, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_1807602C8;
    qword_1807602C8 = (__int64)off_1805F17E0;
    qword_1807602E0 = (__int64)&qword_18075A4F0;
    sub_1800C8634(&qword_1807602C8, &qword_18075A4F0);
    InitOnceComplete(&stru_1807602C0, 0, &qword_1807602C8);
  }
  return Context;
}
