/*
 * XREFs of sub_1800E8500 @ 0x1800E8500
 * Callers:
 *     sub_18004C938 @ 0x18004C938 (sub_18004C938.c)
 *     sub_1800E5160 @ 0x1800E5160 (sub_1800E5160.c)
 *     sub_1800E6080 @ 0x1800E6080 (sub_1800E6080.c)
 *     sub_1800E6210 @ 0x1800E6210 (sub_1800E6210.c)
 *     sub_1800E6550 @ 0x1800E6550 (sub_1800E6550.c)
 *     sub_1800E6C20 @ 0x1800E6C20 (sub_1800E6C20.c)
 *     sub_1800E7190 @ 0x1800E7190 (sub_1800E7190.c)
 *     sub_1800E7480 @ 0x1800E7480 (sub_1800E7480.c)
 *     sub_1800E7710 @ 0x1800E7710 (sub_1800E7710.c)
 *     sub_1800E7EC0 @ 0x1800E7EC0 (sub_1800E7EC0.c)
 *     sub_1801441A4 @ 0x1801441A4 (sub_1801441A4.c)
 *     sub_1802A3CCC @ 0x1802A3CCC (sub_1802A3CCC.c)
 *     sub_1802CF6A0 @ 0x1802CF6A0 (sub_1802CF6A0.c)
 *     sub_1802D0C40 @ 0x1802D0C40 (sub_1802D0C40.c)
 *     sub_1802E6D5C @ 0x1802E6D5C (sub_1802E6D5C.c)
 *     sub_1802E6D90 @ 0x1802E6D90 (sub_1802E6D90.c)
 *     sub_1802E6DC4 @ 0x1802E6DC4 (sub_1802E6DC4.c)
 *     sub_1802E6EA8 @ 0x1802E6EA8 (sub_1802E6EA8.c)
 *     sub_1802E77A0 @ 0x1802E77A0 (sub_1802E77A0.c)
 *     sub_1802E78F8 @ 0x1802E78F8 (sub_1802E78F8.c)
 *     sub_1802E88C4 @ 0x1802E88C4 (sub_1802E88C4.c)
 *     sub_1802E8B68 @ 0x1802E8B68 (sub_1802E8B68.c)
 *     sub_1802E8C6C @ 0x1802E8C6C (sub_1802E8C6C.c)
 *     sub_18035D19C @ 0x18035D19C (sub_18035D19C.c)
 *     sub_18035DBD0 @ 0x18035DBD0 (sub_18035DBD0.c)
 *     sub_18035DC28 @ 0x18035DC28 (sub_18035DC28.c)
 *     sub_18035DF14 @ 0x18035DF14 (sub_18035DF14.c)
 *     sub_1803C9110 @ 0x1803C9110 (sub_1803C9110.c)
 *     sub_1803CB24C @ 0x1803CB24C (sub_1803CB24C.c)
 *     sub_1803CB510 @ 0x1803CB510 (sub_1803CB510.c)
 *     sub_18059140C @ 0x18059140C (sub_18059140C.c)
 *     sub_180591944 @ 0x180591944 (sub_180591944.c)
 * Callees:
 *     sub_180100DEC @ 0x180100DEC (sub_180100DEC.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

LPVOID sub_1800E8500()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (dword_1807600E8 & 1) == 0 )
  {
    dword_1807600E8 |= 1u;
    atexit(sub_180176E00);
  }
  InitOnceBeginInitialize(&stru_1807600F0, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_1807600F8;
    qword_1807600F8 = (__int64)off_180600720;
    qword_180760100 = *(_QWORD *)(sub_180100DEC() + 8);
    byte_180760108 = 0;
    dword_18076010C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1807600F8 + 8))(&qword_1807600F8);
    InitOnceComplete(&stru_1807600F0, 0, &qword_1807600F8);
  }
  return Context;
}
