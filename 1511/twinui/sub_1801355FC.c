/*
 * XREFs of sub_1801355FC @ 0x1801355FC
 * Callers:
 *     sub_1800101AC @ 0x1800101AC (sub_1800101AC.c)
 *     sub_18001029C @ 0x18001029C (sub_18001029C.c)
 *     sub_18009FB40 @ 0x18009FB40 (sub_18009FB40.c)
 *     sub_1800A0B24 @ 0x1800A0B24 (sub_1800A0B24.c)
 *     sub_1800A8130 @ 0x1800A8130 (sub_1800A8130.c)
 *     sub_1800AC430 @ 0x1800AC430 (sub_1800AC430.c)
 *     sub_180118C50 @ 0x180118C50 (sub_180118C50.c)
 *     sub_180119858 @ 0x180119858 (sub_180119858.c)
 *     sub_18013558C @ 0x18013558C (sub_18013558C.c)
 *     sub_180292C00 @ 0x180292C00 (sub_180292C00.c)
 *     sub_180292D40 @ 0x180292D40 (sub_180292D40.c)
 *     sub_180292DA0 @ 0x180292DA0 (sub_180292DA0.c)
 *     sub_1802931B0 @ 0x1802931B0 (sub_1802931B0.c)
 *     sub_18029339C @ 0x18029339C (sub_18029339C.c)
 *     sub_1802A60F8 @ 0x1802A60F8 (sub_1802A60F8.c)
 *     sub_1802A61D0 @ 0x1802A61D0 (sub_1802A61D0.c)
 *     sub_1802A6800 @ 0x1802A6800 (sub_1802A6800.c)
 *     sub_1802A6A40 @ 0x1802A6A40 (sub_1802A6A40.c)
 *     sub_1802A6CC0 @ 0x1802A6CC0 (sub_1802A6CC0.c)
 *     sub_1802A7818 @ 0x1802A7818 (sub_1802A7818.c)
 * Callees:
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_1801355FC()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_18075FF48 & 1) == 0 )
  {
    dword_18075FF48 |= 1u;
    atexit(sub_180176D20);
  }
  InitOnceBeginInitialize(&stru_18075FF50, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_18075FF58;
    qword_18075FF58 = (__int64)off_1805F17E0;
    qword_18075FF70 = (__int64)&qword_18075A2B0;
    sub_1800C8634(&qword_18075FF58, &qword_18075A2B0);
    InitOnceComplete(&stru_18075FF50, 0, &qword_18075FF58);
  }
  return Context;
}
