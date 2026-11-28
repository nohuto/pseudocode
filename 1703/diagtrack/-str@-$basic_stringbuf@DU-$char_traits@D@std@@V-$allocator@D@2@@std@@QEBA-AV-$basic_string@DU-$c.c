/*
 * XREFs of ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18006C9E0
 * Callers:
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18006C6DC (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x180028380 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800286F4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall std::stringbuf::str(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  size_t v5; // rbx
  char *v6; // rax
  size_t v7; // r8
  __int64 v9; // rbx
  size_t v10; // rdi
  _BYTE v11[16]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h]
  __int64 v13; // [rsp+40h] [rbp-28h]

  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 || !std::streambuf::pptr(a1) )
  {
    if ( (*(_BYTE *)(a1 + 112) & 4) != 0 || !std::streambuf::gptr(a1) )
    {
      v12 = 0LL;
      v13 = 15LL;
      v11[0] = 0;
      goto LABEL_7;
    }
    v9 = std::streambuf::eback(a1);
    v10 = std::streambuf::egptr(a1) - v9;
    v6 = (char *)std::streambuf::eback(a1);
    v7 = v10;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 104);
    if ( v4 < std::streambuf::pptr(a1) )
      v4 = std::streambuf::pptr(a1);
    v5 = v4 - std::streambuf::pbase(a1);
    v6 = (char *)std::streambuf::pbase(a1);
    v7 = v5;
  }
  std::string::string((__int64)v11, v6, v7);
LABEL_7:
  std::string::string(a2, (__int64)v11);
  std::string::_Tidy_deallocate_only((__int64)v11);
  return a2;
}
