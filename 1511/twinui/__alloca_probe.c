/*
 * XREFs of __alloca_probe @ 0x18015A880
 * Callers:
 *     sub_18005B7D8 @ 0x18005B7D8 (sub_18005B7D8.c)
 *     sub_1800A5670 @ 0x1800A5670 (sub_1800A5670.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800E4650 @ 0x1800E4650 (sub_1800E4650.c)
 *     sub_1800EB2A0 @ 0x1800EB2A0 (sub_1800EB2A0.c)
 *     sub_18022FC10 @ 0x18022FC10 (sub_18022FC10.c)
 *     sub_1802D4D30 @ 0x1802D4D30 (sub_1802D4D30.c)
 *     sub_180361BC0 @ 0x180361BC0 (sub_180361BC0.c)
 *     sub_180362300 @ 0x180362300 (sub_180362300.c)
 *     sub_1804EBD08 @ 0x1804EBD08 (sub_1804EBD08.c)
 *     sub_180551E60 @ 0x180551E60 (sub_180551E60.c)
 *     sub_1805533B0 @ 0x1805533B0 (sub_1805533B0.c)
 *     sub_180569F3C @ 0x180569F3C (sub_180569F3C.c)
 *     sub_18058BE18 @ 0x18058BE18 (sub_18058BE18.c)
 *     sub_180595ECC @ 0x180595ECC (sub_180595ECC.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall _alloca_probe()
{
  unsigned __int64 result; // rax
  char *v1; // r10
  char *StackLimit; // r11
  char v3; // [rsp+18h] [rbp+8h] BYREF

  v1 = &v3 - result;
  if ( (unsigned __int64)&v3 < result )
    v1 = 0LL;
  StackLimit = (char *)NtCurrentTeb()->NtTib.StackLimit;
  if ( v1 < StackLimit )
  {
    LOWORD(v1) = (unsigned __int16)v1 & 0xF000;
    do
      StackLimit -= 4096;
    while ( v1 != StackLimit );
  }
  return result;
}
