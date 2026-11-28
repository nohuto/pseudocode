/*
 * XREFs of sub_180132484 @ 0x180132484
 * Callers:
 *     sub_180011E74 @ 0x180011E74 (sub_180011E74.c)
 *     sub_1800F29E0 @ 0x1800F29E0 (sub_1800F29E0.c)
 *     sub_180132348 @ 0x180132348 (sub_180132348.c)
 *     sub_1801DEC50 @ 0x1801DEC50 (sub_1801DEC50.c)
 *     sub_18020D420 @ 0x18020D420 (sub_18020D420.c)
 *     sub_18020DFE0 @ 0x18020DFE0 (sub_18020DFE0.c)
 *     sub_1802631B0 @ 0x1802631B0 (sub_1802631B0.c)
 *     sub_1802637A0 @ 0x1802637A0 (sub_1802637A0.c)
 *     sub_18026F920 @ 0x18026F920 (sub_18026F920.c)
 *     sub_180270190 @ 0x180270190 (sub_180270190.c)
 *     sub_1802AB0C0 @ 0x1802AB0C0 (sub_1802AB0C0.c)
 *     sub_1802AB840 @ 0x1802AB840 (sub_1802AB840.c)
 *     sub_1802C1F20 @ 0x1802C1F20 (sub_1802C1F20.c)
 *     sub_1802C2AD0 @ 0x1802C2AD0 (sub_1802C2AD0.c)
 *     sub_18030ADB8 @ 0x18030ADB8 (sub_18030ADB8.c)
 *     sub_18033B0E4 @ 0x18033B0E4 (sub_18033B0E4.c)
 *     sub_180356998 @ 0x180356998 (sub_180356998.c)
 *     sub_180364CA0 @ 0x180364CA0 (sub_180364CA0.c)
 *     sub_1803671F4 @ 0x1803671F4 (sub_1803671F4.c)
 *     sub_180392C70 @ 0x180392C70 (sub_180392C70.c)
 *     sub_180393224 @ 0x180393224 (sub_180393224.c)
 *     sub_1803D52E0 @ 0x1803D52E0 (sub_1803D52E0.c)
 *     sub_180418990 @ 0x180418990 (sub_180418990.c)
 *     sub_18041A860 @ 0x18041A860 (sub_18041A860.c)
 *     sub_180514988 @ 0x180514988 (sub_180514988.c)
 *     sub_1805C6668 @ 0x1805C6668 (sub_1805C6668.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     unknown_libname_4 @ 0x1800DA6A0 (unknown_libname_4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180132484(_QWORD *a1, __int64 a2, int a3, __int64 (__fastcall *a4)(_QWORD *))
{
  _QWORD *result; // rax

  while ( --a3 >= 0 )
  {
    if ( (char *)a4 == (char *)unknown_libname_1 )
    {
      result = unknown_libname_1(a1);
    }
    else if ( (char *)a4 == (char *)unknown_libname_4 )
    {
      result = unknown_libname_4(a1);
    }
    else
    {
      result = (_QWORD *)a4(a1);
    }
    a1 = (_QWORD *)((char *)a1 + a2);
  }
  return result;
}
