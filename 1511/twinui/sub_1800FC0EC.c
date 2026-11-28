/*
 * XREFs of sub_1800FC0EC @ 0x1800FC0EC
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_180016718 @ 0x180016718 (sub_180016718.c)
 *     sub_18002923C @ 0x18002923C (sub_18002923C.c)
 *     sub_18003E83C @ 0x18003E83C (sub_18003E83C.c)
 *     sub_18003EC70 @ 0x18003EC70 (sub_18003EC70.c)
 *     sub_18003F40C @ 0x18003F40C (sub_18003F40C.c)
 *     sub_18003F660 @ 0x18003F660 (sub_18003F660.c)
 *     sub_1800BBCB0 @ 0x1800BBCB0 (sub_1800BBCB0.c)
 *     sub_1800BCC0C @ 0x1800BCC0C (sub_1800BCC0C.c)
 *     sub_1800BCFE0 @ 0x1800BCFE0 (sub_1800BCFE0.c)
 *     sub_1800BD310 @ 0x1800BD310 (sub_1800BD310.c)
 *     sub_1800BD57C @ 0x1800BD57C (sub_1800BD57C.c)
 *     sub_1800BD660 @ 0x1800BD660 (sub_1800BD660.c)
 *     sub_1800BD720 @ 0x1800BD720 (sub_1800BD720.c)
 *     sub_1800BD950 @ 0x1800BD950 (sub_1800BD950.c)
 *     sub_1800BDF8C @ 0x1800BDF8C (sub_1800BDF8C.c)
 *     sub_1800BFF80 @ 0x1800BFF80 (sub_1800BFF80.c)
 *     sub_1800FB4A8 @ 0x1800FB4A8 (sub_1800FB4A8.c)
 *     sub_1800FB624 @ 0x1800FB624 (sub_1800FB624.c)
 *     sub_1800FBF48 @ 0x1800FBF48 (sub_1800FBF48.c)
 *     sub_1800FC134 @ 0x1800FC134 (sub_1800FC134.c)
 *     sub_18010396C @ 0x18010396C (sub_18010396C.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 *     sub_180124F40 @ 0x180124F40 (sub_180124F40.c)
 *     sub_180125B00 @ 0x180125B00 (sub_180125B00.c)
 *     sub_1803E6B20 @ 0x1803E6B20 (sub_1803E6B20.c)
 *     sub_1803EA470 @ 0x1803EA470 (sub_1803EA470.c)
 *     sub_1803EA73C @ 0x1803EA73C (sub_1803EA73C.c)
 *     sub_1803EC880 @ 0x1803EC880 (sub_1803EC880.c)
 *     sub_1803ECF00 @ 0x1803ECF00 (sub_1803ECF00.c)
 *     sub_1803ED920 @ 0x1803ED920 (sub_1803ED920.c)
 *     sub_1803EDA80 @ 0x1803EDA80 (sub_1803EDA80.c)
 *     sub_1803EE900 @ 0x1803EE900 (sub_1803EE900.c)
 *     sub_1803F4B18 @ 0x1803F4B18 (sub_1803F4B18.c)
 *     sub_180524A3C @ 0x180524A3C (sub_180524A3C.c)
 *     sub_180524B18 @ 0x180524B18 (sub_180524B18.c)
 *     sub_180525784 @ 0x180525784 (sub_180525784.c)
 *     sub_1805258B0 @ 0x1805258B0 (sub_1805258B0.c)
 *     sub_180525C30 @ 0x180525C30 (sub_180525C30.c)
 *     sub_180525CD0 @ 0x180525CD0 (sub_180525CD0.c)
 *     sub_180525DB0 @ 0x180525DB0 (sub_180525DB0.c)
 *     sub_180525F50 @ 0x180525F50 (sub_180525F50.c)
 *     sub_180526650 @ 0x180526650 (sub_180526650.c)
 *     sub_180526760 @ 0x180526760 (sub_180526760.c)
 *     sub_180528CB0 @ 0x180528CB0 (sub_180528CB0.c)
 *     sub_180529340 @ 0x180529340 (sub_180529340.c)
 *     sub_1805295AC @ 0x1805295AC (sub_1805295AC.c)
 *     sub_180529728 @ 0x180529728 (sub_180529728.c)
 *     sub_180529B10 @ 0x180529B10 (sub_180529B10.c)
 *     sub_180529BF0 @ 0x180529BF0 (sub_180529BF0.c)
 *     sub_180529D30 @ 0x180529D30 (sub_180529D30.c)
 *     sub_180529F84 @ 0x180529F84 (sub_180529F84.c)
 *     sub_180529FF0 @ 0x180529FF0 (sub_180529FF0.c)
 *     sub_18052A4F0 @ 0x18052A4F0 (sub_18052A4F0.c)
 * Callees:
 *     sub_1800BD7E0 @ 0x1800BD7E0 (sub_1800BD7E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FC0EC(volatile signed __int32 **a1)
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
    if ( v3 == sub_1800BD7E0 )
      return sub_1800BD7E0(v1);
    else
      return v3(v1);
  }
  return result;
}
