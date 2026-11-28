/*
 * XREFs of sub_180134398 @ 0x180134398
 * Callers:
 *     sub_180030160 @ 0x180030160 (sub_180030160.c)
 *     sub_18003BA38 @ 0x18003BA38 (sub_18003BA38.c)
 *     sub_180064360 @ 0x180064360 (sub_180064360.c)
 *     sub_1800672D0 @ 0x1800672D0 (sub_1800672D0.c)
 *     sub_18008B720 @ 0x18008B720 (sub_18008B720.c)
 *     sub_18008C28C @ 0x18008C28C (sub_18008C28C.c)
 *     sub_1800D3D10 @ 0x1800D3D10 (sub_1800D3D10.c)
 *     sub_1800D5130 @ 0x1800D5130 (sub_1800D5130.c)
 *     sub_1801E39A0 @ 0x1801E39A0 (sub_1801E39A0.c)
 *     sub_1802BB440 @ 0x1802BB440 (sub_1802BB440.c)
 *     sub_1802CA650 @ 0x1802CA650 (sub_1802CA650.c)
 *     sub_1802CC43C @ 0x1802CC43C (sub_1802CC43C.c)
 *     sub_18032A998 @ 0x18032A998 (sub_18032A998.c)
 *     sub_18034765C @ 0x18034765C (sub_18034765C.c)
 *     sub_18034EEBC @ 0x18034EEBC (sub_18034EEBC.c)
 *     sub_180350B00 @ 0x180350B00 (sub_180350B00.c)
 *     sub_180351D70 @ 0x180351D70 (sub_180351D70.c)
 *     sub_1803A0F44 @ 0x1803A0F44 (sub_1803A0F44.c)
 *     sub_1803A3530 @ 0x1803A3530 (sub_1803A3530.c)
 *     sub_1803F36C8 @ 0x1803F36C8 (sub_1803F36C8.c)
 *     sub_1803F3808 @ 0x1803F3808 (sub_1803F3808.c)
 *     sub_1803F6A00 @ 0x1803F6A00 (sub_1803F6A00.c)
 *     sub_1803F9E9C @ 0x1803F9E9C (sub_1803F9E9C.c)
 *     sub_180469110 @ 0x180469110 (sub_180469110.c)
 *     sub_18046B400 @ 0x18046B400 (sub_18046B400.c)
 *     sub_180514638 @ 0x180514638 (sub_180514638.c)
 *     sub_180516C50 @ 0x180516C50 (sub_180516C50.c)
 *     sub_180520B48 @ 0x180520B48 (sub_180520B48.c)
 *     sub_18052B55C @ 0x18052B55C (sub_18052B55C.c)
 *     sub_18052C4B0 @ 0x18052C4B0 (sub_18052C4B0.c)
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 *     sub_180537C00 @ 0x180537C00 (sub_180537C00.c)
 *     sub_18057DB08 @ 0x18057DB08 (sub_18057DB08.c)
 * Callees:
 *     sub_18003BD90 @ 0x18003BD90 (sub_18003BD90.c)
 *     sub_180095A10 @ 0x180095A10 (sub_180095A10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180134398(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v3 == (char *)sub_180095A10 )
    {
      return sub_180095A10((__int64)v1);
    }
    else if ( v3 == sub_18003BD90 )
    {
      return sub_18003BD90(v1);
    }
    else
    {
      return v3(v1);
    }
  }
  return result;
}
