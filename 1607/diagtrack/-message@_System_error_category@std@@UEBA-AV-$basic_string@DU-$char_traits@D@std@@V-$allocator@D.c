/*
 * XREFs of ?message@_System_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x18007F710
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002208C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800220F4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18007B75C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18007B7FC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?shrink_to_fit@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18007F864 (-shrink_to_fit@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_System_error_category::message(__int64 a1, _QWORD *a2, unsigned int a3)
{
  char *v5; // rdx
  unsigned int v6; // eax
  __int64 v7; // rdx
  const void **v8; // rax
  const void *v10[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v11; // [rsp+40h] [rbp-20h]
  unsigned __int64 v12; // [rsp+48h] [rbp-18h]

  std::string::string(v10, 0x7FFFuLL);
  v5 = (char *)v10;
  if ( v12 >= 0x10 )
    v5 = (char *)v10[0];
  v6 = std::_Winerror_message(a3, v5, 0x7FFFu);
  if ( v6 )
  {
    v7 = v6;
    if ( v6 > v11 )
    {
      std::string::append(v10, v6 - v11, 0);
    }
    else
    {
      v11 = v6;
      v8 = v10;
      if ( v12 >= 0x10 )
        v8 = (const void **)v10[0];
      *((_BYTE *)v8 + v7) = 0;
    }
    std::string::shrink_to_fit(v10);
    std::string::string(a2, v10);
  }
  else
  {
    std::string::string((__int64)a2, "unknown error");
  }
  std::string::_Tidy(v10, 1, 0LL);
  return a2;
}
