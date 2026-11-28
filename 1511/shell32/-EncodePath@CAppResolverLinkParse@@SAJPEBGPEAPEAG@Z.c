/*
 * XREFs of ?EncodePath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x180115E7C
 * Callers:
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x180115988 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 * Callees:
 *     EncodeRelativePath @ 0x18008B4A0 (EncodeRelativePath.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::EncodePath(const unsigned __int16 *a1, char **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-238h]
  int v10; // [rsp+20h] [rbp-238h]
  WCHAR v11[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  *a2 = 0LL;
  EncodeRelativePath(v11, 0x104uLL, (__int64)&unk_180707750, 5LL, (__int64)a1);
  v5 = -1LL;
  do
    ++v5;
  while ( v11[v5] );
  v6 = _AllocStringWorker<CTCoAllocPolicy>(v4, v3, v11, v5, v9, a2);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x483,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v6,
      v10);
  return v7;
}
