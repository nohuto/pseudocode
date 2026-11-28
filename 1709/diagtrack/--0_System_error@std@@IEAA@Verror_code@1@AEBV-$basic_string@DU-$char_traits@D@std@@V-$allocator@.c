/*
 * XREFs of ??0_System_error@std@@IEAA@Verror_code@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18004FCA8
 * Callers:
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x18004FDF0 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _o___std_exception_copy_0 @ 0x180006948 (_o___std_exception_copy_0.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180043AD4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Makestr@_System_error@std@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@Verror_code@2@V32@@Z @ 0x180052704 (-_Makestr@_System_error@std@@CA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@Verr.c)
 */

__int64 __fastcall std::_System_error::_System_error(__int64 a1, __int128 *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rax
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v8[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-38h] BYREF

  v4 = std::string::string((__int64)v8);
  v7 = *a2;
  v5 = (_QWORD *)std::_System_error::_Makestr(v9, &v7, v4);
  if ( v5[3] >= 0x10uLL )
    v5 = (_QWORD *)*v5;
  *(_QWORD *)&v7 = v5;
  BYTE8(v7) = 1;
  *(_QWORD *)a1 = &std::exception::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  o___std_exception_copy_0((__int64)&v7);
  *(_QWORD *)a1 = &std::logic_error::`vftable';
  std::string::_Tidy_deallocate((__int64)v9);
  *(_QWORD *)a1 = &std::_System_error::`vftable';
  result = a1;
  *(_OWORD *)(a1 + 24) = *a2;
  return result;
}
