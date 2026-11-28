/*
 * XREFs of ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1800FFA10
 * Callers:
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1800FFB20 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800220F4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD_K@Z @ 0x18007B6F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD_K@Z.c)
 */

_QWORD *__fastcall std::stringbuf::str(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r8
  __int64 v8; // rbx
  unsigned __int64 v9; // rdi
  _QWORD v11[4]; // [rsp+28h] [rbp-40h] BYREF

  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 || !std::streambuf::pptr(a1) )
  {
    if ( (*(_BYTE *)(a1 + 112) & 4) != 0 || !std::streambuf::gptr(a1) )
    {
      v11[3] = 15LL;
      v11[2] = 0LL;
      LOBYTE(v11[0]) = 0;
      goto LABEL_11;
    }
    v8 = std::streambuf::eback(a1);
    v9 = std::streambuf::egptr(a1) - v8;
    v6 = std::streambuf::eback(a1);
    v7 = v9;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 104);
    if ( v4 < std::streambuf::pptr(a1) )
      v4 = std::streambuf::pptr(a1);
    v5 = v4 - std::streambuf::pbase(a1);
    v6 = std::streambuf::pbase(a1);
    v7 = v5;
  }
  std::string::string((__int64)v11, v6, v7);
LABEL_11:
  std::string::string(a2, v11);
  std::string::_Tidy(v11, 1, 0LL);
  return a2;
}
