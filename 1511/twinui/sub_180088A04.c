/*
 * XREFs of sub_180088A04 @ 0x180088A04
 * Callers:
 *     sub_180005168 @ 0x180005168 (sub_180005168.c)
 *     sub_180005674 @ 0x180005674 (sub_180005674.c)
 *     sub_180018694 @ 0x180018694 (sub_180018694.c)
 *     sub_18002CB40 @ 0x18002CB40 (sub_18002CB40.c)
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 *     sub_180030488 @ 0x180030488 (sub_180030488.c)
 *     sub_1800314B0 @ 0x1800314B0 (sub_1800314B0.c)
 *     sub_180035C90 @ 0x180035C90 (sub_180035C90.c)
 *     sub_1800368D0 @ 0x1800368D0 (sub_1800368D0.c)
 *     sub_1800376D0 @ 0x1800376D0 (sub_1800376D0.c)
 *     sub_180037B68 @ 0x180037B68 (sub_180037B68.c)
 *     sub_180060D50 @ 0x180060D50 (sub_180060D50.c)
 *     sub_180061100 @ 0x180061100 (sub_180061100.c)
 *     sub_180062C40 @ 0x180062C40 (sub_180062C40.c)
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 *     sub_18007F4A0 @ 0x18007F4A0 (sub_18007F4A0.c)
 *     sub_180080F10 @ 0x180080F10 (sub_180080F10.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 *     sub_18008E1E0 @ 0x18008E1E0 (sub_18008E1E0.c)
 *     sub_1801597A4 @ 0x1801597A4 (sub_1801597A4.c)
 *     sub_1801E327C @ 0x1801E327C (sub_1801E327C.c)
 *     sub_1803E8818 @ 0x1803E8818 (sub_1803E8818.c)
 *     sub_1803EF480 @ 0x1803EF480 (sub_1803EF480.c)
 *     sub_1803F0D00 @ 0x1803F0D00 (sub_1803F0D00.c)
 *     sub_1803F4120 @ 0x1803F4120 (sub_1803F4120.c)
 *     sub_1803F41A0 @ 0x1803F41A0 (sub_1803F41A0.c)
 *     sub_1803F4E50 @ 0x1803F4E50 (sub_1803F4E50.c)
 *     sub_1803F5340 @ 0x1803F5340 (sub_1803F5340.c)
 *     sub_1803F57A0 @ 0x1803F57A0 (sub_1803F57A0.c)
 *     sub_1803F5880 @ 0x1803F5880 (sub_1803F5880.c)
 *     sub_1803F58E0 @ 0x1803F58E0 (sub_1803F58E0.c)
 *     sub_1803F5A20 @ 0x1803F5A20 (sub_1803F5A20.c)
 *     sub_1803F64E0 @ 0x1803F64E0 (sub_1803F64E0.c)
 *     sub_1803F8550 @ 0x1803F8550 (sub_1803F8550.c)
 *     sub_1803F950C @ 0x1803F950C (sub_1803F950C.c)
 *     sub_1803FAC48 @ 0x1803FAC48 (sub_1803FAC48.c)
 *     sub_1803FB148 @ 0x1803FB148 (sub_1803FB148.c)
 *     sub_1803FBD30 @ 0x1803FBD30 (sub_1803FBD30.c)
 *     sub_1803FCDE0 @ 0x1803FCDE0 (sub_1803FCDE0.c)
 *     sub_1803FCF60 @ 0x1803FCF60 (sub_1803FCF60.c)
 *     sub_1803FD510 @ 0x1803FD510 (sub_1803FD510.c)
 *     sub_1803FDE40 @ 0x1803FDE40 (sub_1803FDE40.c)
 *     sub_1805107D0 @ 0x1805107D0 (sub_1805107D0.c)
 *     sub_18052411C @ 0x18052411C (sub_18052411C.c)
 *     sub_18052CAC0 @ 0x18052CAC0 (sub_18052CAC0.c)
 *     sub_18052FC30 @ 0x18052FC30 (sub_18052FC30.c)
 *     sub_180530CA0 @ 0x180530CA0 (sub_180530CA0.c)
 *     sub_180530E40 @ 0x180530E40 (sub_180530E40.c)
 *     sub_180531520 @ 0x180531520 (sub_180531520.c)
 *     sub_1805316C0 @ 0x1805316C0 (sub_1805316C0.c)
 *     sub_180531C80 @ 0x180531C80 (sub_180531C80.c)
 *     sub_180531F00 @ 0x180531F00 (sub_180531F00.c)
 *     sub_180532820 @ 0x180532820 (sub_180532820.c)
 *     sub_180533864 @ 0x180533864 (sub_180533864.c)
 * Callees:
 *     sub_180030CD0 @ 0x180030CD0 (sub_180030CD0.c)
 *     sub_180032B40 @ 0x180032B40 (sub_180032B40.c)
 *     sub_18007C380 @ 0x18007C380 (sub_18007C380.c)
 *     sub_1800887E0 @ 0x1800887E0 (sub_1800887E0.c)
 *     sub_180099880 @ 0x180099880 (sub_180099880.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180088A04(__int64 **a1)
{
  void (__fastcall *v2)(__int64 *, unsigned __int8); // rsi
  __int64 *v3; // rdi
  volatile signed __int32 *v4; // rdi
  __int64 *v5; // rdi
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rbx
  BOOL (__fastcall *v7)(__int64); // rsi
  __int64 (__fastcall *v8)(volatile signed __int32 *); // rsi

  if ( *a1 )
  {
    v2 = *(void (__fastcall **)(__int64 *, unsigned __int8))(**a1 + 32);
    if ( (char *)v2 == (char *)sub_180099880 )
    {
      sub_180099880(*a1, 0LL);
    }
    else if ( v2 == sub_18007C380 )
    {
      sub_18007C380(*a1, 0);
    }
    else
    {
      v2(*a1, 0);
    }
  }
  v3 = a1[1];
  if ( v3 )
  {
    v7 = *(BOOL (__fastcall **)(__int64))(*v3 + 32);
    if ( v7 == sub_180030CD0 )
      sub_180030CD0((__int64)a1[1]);
    else
      v7((__int64)a1[1]);
  }
  v4 = (volatile signed __int32 *)a1[1];
  if ( v4 )
  {
    a1[1] = 0LL;
    v8 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
    if ( v8 == sub_180032B40 )
      sub_180032B40(v4);
    else
      v8(v4);
  }
  v5 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*v5 + 16);
    if ( v6 == sub_1800887E0 )
      sub_1800887E0((volatile signed __int32 *)v5);
    else
      v6((volatile signed __int32 *)v5);
  }
}
