/*
 * XREFs of ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAD@Z @ 0x1801782D0
 * Callers:
 *     wil::ResultFromException__lambda_c9fdd1e98224f87559fde6ae4bdee19b___ @ 0x180177BD8 (wil--ResultFromException__lambda_c9fdd1e98224f87559fde6ae4bdee19b___.c)
 * Callees:
 *     ??A?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAG_K@Z @ 0x180003588 (--A-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAG_K@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180033AC0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180053944 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z @ 0x180178190 (-StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Utils::String::VPrintf(_QWORD *a1, const unsigned __int16 *a2, va_list a3)
{
  __int64 v6; // rsi
  _QWORD *v7; // rax
  unsigned __int16 *v8; // rcx
  unsigned __int16 **v9; // r8
  int v10; // eax
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rax
  unsigned int v13; // [rsp+20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned __int64 v15; // [rsp+98h] [rbp+20h] BYREF

  v15 = 0LL;
  LODWORD(v6) = 128;
  a1[2] = 0LL;
  a1[3] = 7LL;
  *(_WORD *)a1 = 0;
  while ( (unsigned int)v6 < 0x7FFFFFFF )
  {
    v6 = (unsigned int)(2 * v6);
    if ( (unsigned __int64)(unsigned int)v6 > a1[2] )
    {
      std::wstring::append((__int64)a1, (unsigned int)v6 - a1[2], 0LL);
    }
    else
    {
      a1[2] = (unsigned int)v6;
      v7 = a1;
      if ( a1[3] >= 8uLL )
        v7 = (_QWORD *)*a1;
      *((_WORD *)v7 + v6) = 0;
    }
    v8 = (unsigned __int16 *)std::wstring::operator[](a1, 0LL);
    if ( a3 )
      v10 = StringCchVPrintfExW(v8, (unsigned int)v6, v9, &v15, v13, a2, a3);
    else
      v10 = StringCchPrintfExW(v8, (unsigned int)v6, 0LL, &v15, 0, a2);
    if ( v10 != -2147024774 )
    {
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          1450LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
          (const char *)(unsigned int)v10);
        __debugbreak();
      }
      v11 = (unsigned int)v6 - v15;
      if ( v11 > a1[2] )
      {
        std::wstring::append((__int64)a1, v11 - a1[2], 0LL);
      }
      else
      {
        a1[2] = v11;
        v12 = a1;
        if ( a1[3] >= 8uLL )
          v12 = (_QWORD *)*a1;
        *((_WORD *)v12 + v11) = 0;
      }
      return;
    }
  }
  if ( wil::details::g_pfnOriginateCallback )
    wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
  wil::details::in1diag3::_Throw_Hr(
    retaddr,
    1430LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
    (const char *)0x80070057LL);
}
