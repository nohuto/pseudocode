/*
 * XREFs of ?LoggerVPrintf@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAD@Z @ 0x180080080
 * Callers:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ??$ResultFromException@V_lambda_8ac5f15759f18be66480113cd246405b_@@@wil@@YAJ$$QEAV_lambda_8ac5f15759f18be66480113cd246405b_@@@Z @ 0x180106778 (--$ResultFromException@V_lambda_8ac5f15759f18be66480113cd246405b_@@@wil@@YAJ$$QEAV_lambda_8ac5f1.c)
 * Callees:
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x18002F8B0 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18007DFCC (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z @ 0x1800801C8 (-StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Utils::LoggerVPrintf(unsigned __int16 *a1, unsigned __int16 *a2, char *a3)
{
  unsigned int v6; // edi
  unsigned __int16 **v7; // r8
  unsigned __int16 *v8; // rcx
  int v9; // eax
  wchar_t *v10; // rcx
  unsigned int v11; // [rsp+20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned __int64 v13; // [rsp+98h] [rbp+20h] BYREF

  v13 = 0LL;
  v6 = 128;
  *((_QWORD *)a1 + 3) = 7LL;
  *((_QWORD *)a1 + 2) = 0LL;
  *a1 = 0;
  do
  {
    if ( v6 >= 0x7FFFFFFF )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA4C,
        (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
        (const char *)0x80070057LL,
        v11);
      return;
    }
    v6 *= 2;
    std::wstring::resize(a1, v6);
    if ( a3 )
    {
      if ( *((_QWORD *)a1 + 3) < 8uLL )
        v8 = a1;
      else
        v8 = *(unsigned __int16 **)a1;
      v9 = StringCchVPrintfExW(v8, v6, v7, &v13, v11, a2, a3);
    }
    else
    {
      if ( *((_QWORD *)a1 + 3) < 8uLL )
        v10 = a1;
      else
        v10 = *(wchar_t **)a1;
      v9 = StringCchPrintfExW(v10, v6, 0LL, &v13, 0, a2);
    }
  }
  while ( v9 == -2147024774 );
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA5C,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)(unsigned int)v9,
      v11);
    __debugbreak();
  }
  std::wstring::resize(a1, v6 - v13);
}
