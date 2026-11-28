/*
 * XREFs of sub_18012DECC @ 0x18012DECC
 * Callers:
 *     sub_180018694 @ 0x180018694 (sub_180018694.c)
 *     sub_18002F040 @ 0x18002F040 (sub_18002F040.c)
 *     sub_180035EC0 @ 0x180035EC0 (sub_180035EC0.c)
 *     sub_1800365C0 @ 0x1800365C0 (sub_1800365C0.c)
 *     sub_180037A0C @ 0x180037A0C (sub_180037A0C.c)
 *     sub_18005F78C @ 0x18005F78C (sub_18005F78C.c)
 *     sub_180061100 @ 0x180061100 (sub_180061100.c)
 *     sub_18006129C @ 0x18006129C (sub_18006129C.c)
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 *     sub_180064360 @ 0x180064360 (sub_180064360.c)
 *     sub_180068E70 @ 0x180068E70 (sub_180068E70.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_180074FD0 @ 0x180074FD0 (sub_180074FD0.c)
 *     sub_18007D210 @ 0x18007D210 (sub_18007D210.c)
 *     sub_1800884E0 @ 0x1800884E0 (sub_1800884E0.c)
 *     sub_18008FBC4 @ 0x18008FBC4 (sub_18008FBC4.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_180091FD0 @ 0x180091FD0 (sub_180091FD0.c)
 *     sub_180093C10 @ 0x180093C10 (sub_180093C10.c)
 *     sub_180094CA0 @ 0x180094CA0 (sub_180094CA0.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     sub_180097790 @ 0x180097790 (sub_180097790.c)
 *     sub_180135880 @ 0x180135880 (sub_180135880.c)
 *     sub_1802BBDD0 @ 0x1802BBDD0 (sub_1802BBDD0.c)
 *     sub_1802BC4D0 @ 0x1802BC4D0 (sub_1802BC4D0.c)
 *     sub_1803F950C @ 0x1803F950C (sub_1803F950C.c)
 *     sub_1803FADF0 @ 0x1803FADF0 (sub_1803FADF0.c)
 *     sub_180514638 @ 0x180514638 (sub_180514638.c)
 *     sub_180523A20 @ 0x180523A20 (sub_180523A20.c)
 *     sub_180523D20 @ 0x180523D20 (sub_180523D20.c)
 *     sub_18052411C @ 0x18052411C (sub_18052411C.c)
 *     sub_18052B55C @ 0x18052B55C (sub_18052B55C.c)
 *     sub_18052BFEC @ 0x18052BFEC (sub_18052BFEC.c)
 *     sub_18052F8CC @ 0x18052F8CC (sub_18052F8CC.c)
 *     sub_1805303C0 @ 0x1805303C0 (sub_1805303C0.c)
 *     sub_1805305A0 @ 0x1805305A0 (sub_1805305A0.c)
 *     sub_1805352E0 @ 0x1805352E0 (sub_1805352E0.c)
 *     sub_180535C30 @ 0x180535C30 (sub_180535C30.c)
 * Callees:
 *     sub_1800887E0 @ 0x1800887E0 (sub_1800887E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012DECC(volatile signed __int32 **a1)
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
    if ( v3 == sub_1800887E0 )
      return sub_1800887E0(v1);
    else
      return v3(v1);
  }
  return result;
}
