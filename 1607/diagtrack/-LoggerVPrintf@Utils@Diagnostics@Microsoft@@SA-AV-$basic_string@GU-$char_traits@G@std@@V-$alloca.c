/*
 * XREFs of ?LoggerVPrintf@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAD@Z @ 0x180046B0C
 * Callers:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ??$ResultFromException@V_lambda_0f19e1a14762cf6273c5516360b1693c_@@@wil@@YAJ$$QEAV_lambda_0f19e1a14762cf6273c5516360b1693c_@@@Z @ 0x180110A78 (--$ResultFromException@V_lambda_0f19e1a14762cf6273c5516360b1693c_@@@wil@@YAJ$$QEAV_lambda_0f19e1.c)
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z @ 0x180046C34 (-StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180047048 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ??A?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAG_K@Z @ 0x180050528 (--A-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::LoggerVPrintf(_QWORD *a1, const unsigned __int16 *a2, char *a3)
{
  __int64 v6; // rsi
  _WORD *v7; // rax
  unsigned __int16 *v8; // rcx
  unsigned __int16 **v9; // r8
  int v10; // eax
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rax
  _QWORD *v14; // rax
  unsigned int v15; // [rsp+20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned __int64 v17; // [rsp+98h] [rbp+20h] BYREF

  v17 = 0LL;
  LODWORD(v6) = 128;
  a1[3] = 7LL;
  a1[2] = 0LL;
  if ( a1[3] >= 8uLL )
    v7 = (_WORD *)*a1;
  else
    v7 = a1;
  *v7 = 0;
  do
  {
    if ( (unsigned int)v6 >= 0x7FFFFFFF )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3696LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        (const char *)0x80070057LL);
      JUMPOUT(0x180077D72LL);
    }
    v6 = (unsigned int)(2 * v6);
    if ( (unsigned __int64)(unsigned int)v6 <= a1[2] )
    {
      a1[2] = (unsigned int)v6;
      if ( a1[3] < 8uLL )
        v14 = a1;
      else
        v14 = (_QWORD *)*a1;
      *((_WORD *)v14 + v6) = 0;
    }
    else
    {
      std::wstring::append(a1, (unsigned int)v6 - a1[2], 0);
    }
    v8 = (unsigned __int16 *)std::wstring::operator[](a1, 0LL);
    if ( a3 )
      v10 = StringCchVPrintfExW(v8, (unsigned int)v6, v9, &v17, v15, a2, a3);
    else
      v10 = StringCchPrintfExW(v8, (unsigned int)v6, 0LL, &v17, 0, a2);
  }
  while ( v10 == -2147024774 );
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3716LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  v11 = (unsigned int)v6 - v17;
  if ( v11 > a1[2] )
  {
    std::wstring::append(a1, v11 - a1[2], 0);
  }
  else
  {
    a1[2] = v11;
    if ( a1[3] >= 8uLL )
      v12 = (_QWORD *)*a1;
    else
      v12 = a1;
    *((_WORD *)v12 + v11) = 0;
  }
  return a1;
}
