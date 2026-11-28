/*
 * XREFs of LogAppDefaultMessage__lambda_16e5b2effb970b419f59462ad27114da___ @ 0x18010BF10
 * Callers:
 *     _lambda_bd0822711666c45a506706233dab48c5_::operator() @ 0x18010C38C (_lambda_bd0822711666c45a506706233dab48c5_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0z @ 0x1800AF98C (McTemplateU0z.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x1800AFA70 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 LogAppDefaultMessage__lambda_16e5b2effb970b419f59462ad27114da_(__int64 a1, size_t *a2, ...)
{
  int v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // ebx
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]
  va_list va; // [rsp+260h] [rbp+18h] BYREF

  va_start(va, a2);
  v2 = StringCchVPrintfW(v6, 0x104uLL, a2, va);
  v4 = v2;
  if ( v2 >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
      McTemplateU0z(v3, (__int64)&AppDefaults_Info, v6);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x7E,
      (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)v2);
    return v4;
  }
}
