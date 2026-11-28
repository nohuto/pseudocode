/*
 * XREFs of ??0_System_error@std@@IEAA@Verror_code@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800CE6E0
 * Callers:
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x1800CE804 (--0system_error@std@@QEAA@Verror_code@1@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180028630 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?_Makestr@_System_error@std@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@Verror_code@2@V32@@Z @ 0x1800CFCD0 (-_Makestr@_System_error@std@@CA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@Verr.c)
 */

__int64 __fastcall std::_System_error::_System_error(__int64 a1, __int128 *a2, _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 result; // rax
  __int128 v8; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v9[4]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v10[32]; // [rsp+50h] [rbp-38h] BYREF

  v5 = std::string::string(v9, a3);
  v8 = *a2;
  v6 = (_QWORD *)std::_System_error::_Makestr(v10, &v8, v5);
  if ( v6[3] >= 0x10uLL )
    v6 = (_QWORD *)*v6;
  *(_QWORD *)&v8 = v6;
  BYTE8(v8) = 1;
  *(_QWORD *)a1 = &std::exception::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  _o___std_exception_copy(&v8);
  *(_QWORD *)a1 = &std::logic_error::`vftable';
  std::string::_Tidy_deallocate_only((__int64)v10);
  *(_QWORD *)a1 = &std::_System_error::`vftable';
  result = a1;
  *(_OWORD *)(a1 + 24) = *a2;
  return result;
}
