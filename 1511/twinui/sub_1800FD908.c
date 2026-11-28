/*
 * XREFs of sub_1800FD908 @ 0x1800FD908
 * Callers:
 *     sub_180005674 @ 0x180005674 (sub_180005674.c)
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 *     sub_180006B34 @ 0x180006B34 (sub_180006B34.c)
 *     sub_180028B98 @ 0x180028B98 (sub_180028B98.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_180029180 @ 0x180029180 (sub_180029180.c)
 *     sub_180029958 @ 0x180029958 (sub_180029958.c)
 *     sub_18005F5A4 @ 0x18005F5A4 (sub_18005F5A4.c)
 *     sub_180061100 @ 0x180061100 (sub_180061100.c)
 *     sub_18006129C @ 0x18006129C (sub_18006129C.c)
 *     sub_180062B90 @ 0x180062B90 (sub_180062B90.c)
 *     sub_1800FD75C @ 0x1800FD75C (sub_1800FD75C.c)
 *     sub_1800FD828 @ 0x1800FD828 (sub_1800FD828.c)
 *     sub_180114990 @ 0x180114990 (sub_180114990.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 *     sub_180115434 @ 0x180115434 (sub_180115434.c)
 *     sub_1801343F8 @ 0x1801343F8 (sub_1801343F8.c)
 *     sub_1801E3F68 @ 0x1801E3F68 (sub_1801E3F68.c)
 *     sub_1803E8FCC @ 0x1803E8FCC (sub_1803E8FCC.c)
 *     sub_1803E96D8 @ 0x1803E96D8 (sub_1803E96D8.c)
 *     sub_1803EA060 @ 0x1803EA060 (sub_1803EA060.c)
 *     sub_1803EDBB0 @ 0x1803EDBB0 (sub_1803EDBB0.c)
 *     sub_1803F1D18 @ 0x1803F1D18 (sub_1803F1D18.c)
 *     sub_1803F1DC8 @ 0x1803F1DC8 (sub_1803F1DC8.c)
 * Callees:
 *     sub_180063C20 @ 0x180063C20 (sub_180063C20.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FD908(volatile signed __int32 **a1)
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
    if ( v3 == sub_180063C20 )
      return sub_180063C20(v1);
    else
      return v3(v1);
  }
  return result;
}
