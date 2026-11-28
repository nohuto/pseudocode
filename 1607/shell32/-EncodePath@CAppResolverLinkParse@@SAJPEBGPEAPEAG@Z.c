/*
 * XREFs of ?EncodePath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x18009519C
 * Callers:
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x180094120 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     EncodeCommonRelativePath @ 0x18009B174 (EncodeCommonRelativePath.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolverLinkParse::EncodePath(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r9
  int v5; // eax
  unsigned int v6; // ebx
  _WORD v8[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  *a2 = 0LL;
  EncodeCommonRelativePath(v8, a2, a1);
  v4 = -1LL;
  do
    ++v4;
  while ( v8[v4] );
  v5 = _AllocStringWorker<CTCoAllocPolicy>(v3, v2, (unsigned int)v8, v4);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x257,
      (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v5);
  return v6;
}
