/*
 * XREFs of ?str@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180279C4C
 * Callers:
 *     ?RaiseError@?$JSONReader@VInputBuffer@bond@@@bond@@CAXAEBV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@@Z @ 0x18026CD1C (-RaiseError@-$JSONReader@VInputBuffer@bond@@@bond@@CAXAEBV-$basic_format@DU-$char_traits@D@std@@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180009040 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180009210 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x18004D8FC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$enable_current_exception@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@boost@@YA?AV?$clone_impl@U?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boost@@@exception_detail@0@AEBU?$error_info_injector@Vtoo_few_args@io@boost@@@20@@Z @ 0x18025DE3C (--$enable_current_exception@U-$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@boo.c)
 *     ??$enable_error_info@Vtoo_few_args@io@boost@@@boost@@YA?AU?$error_info_injector@Vtoo_few_args@io@boost@@@exception_detail@0@AEBVtoo_few_args@io@0@@Z @ 0x18025DF34 (--$enable_error_info@Vtoo_few_args@io@boost@@@boost@@YA-AU-$error_info_injector@Vtoo_few_args@io.c)
 *     ??0format_error@io@boost@@QEAA@XZ @ 0x180266040 (--0format_error@io@boost@@QEAA@XZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180273FF8 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x180274274 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18027926C (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?size@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA_KXZ @ 0x180279B2C (-size@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::str(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // r14d
  __int64 v5; // rdi
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  _QWORD v11[5]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE pExceptionObject[104]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v13[80]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v14[2]; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v15; // [rsp+128h] [rbp+20h]
  __int64 v16; // [rsp+130h] [rbp+28h]

  v4 = 0;
  if ( (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 136LL )
  {
    if ( *(_DWORD *)(a1 + 60) < *(_DWORD *)(a1 + 64) && (*(_BYTE *)(a1 + 104) & 2) != 0 )
    {
      v5 = *(int *)(a1 + 64);
      v6 = *(int *)(a1 + 60);
      boost::io::format_error::format_error((boost::io::format_error *)v11);
      v11[0] = &boost::io::too_few_args::`vftable';
      v11[3] = v6;
      v11[4] = v5;
      boost::enable_error_info<boost::io::too_few_args>((__int64)v13, (const struct boost::io::too_few_args *)v11);
      boost::enable_current_exception<boost::exception_detail::error_info_injector<boost::io::too_few_args>>((__int64)pExceptionObject);
      throw (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_few_args>> *)pExceptionObject;
    }
    v16 = 15LL;
    v15 = 0LL;
    LOBYTE(v14[0]) = 0;
    v7 = boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::size((_QWORD *)a1);
    std::string::reserve((__int64)v14, v7);
    std::string::append(v14, (_QWORD *)(a1 + 72), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    while ( v4 < (unsigned __int64)((*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 136LL) )
    {
      v8 = *(_QWORD *)a1 + 136LL * v4;
      std::string::append(v14, (_QWORD *)(v8 + 8), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( *(_DWORD *)v8 == -2 )
      {
        v9 = *(_QWORD *)(v8 + 72);
        if ( v9 > v15 )
          std::string::append((__int64)v14, v9 - v15, *(_BYTE *)(v8 + 88));
      }
      std::string::append(v14, (_QWORD *)(v8 + 40), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      ++v4;
    }
    *(_BYTE *)(a1 + 68) = 1;
    std::string::string(a2, v14);
    std::string::_Tidy(v14, 1, 0LL);
  }
  else
  {
    std::string::string(a2, (_QWORD *)(a1 + 72));
  }
  return a2;
}
