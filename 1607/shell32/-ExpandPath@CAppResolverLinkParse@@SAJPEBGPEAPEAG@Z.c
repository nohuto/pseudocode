/*
 * XREFs of ?ExpandPath@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x1800A2100
 * Callers:
 *     ?_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z @ 0x1800A1F14 (-_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z.c)
 *     ?_GeneratePinToStartOnDiscoveryKey@CAppResolverCacheManager@@AEAAJPEBG0PEAPEAG@Z @ 0x18056CD30 (-_GeneratePinToStartOnDiscoveryKey@CAppResolverCacheManager@@AEAAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003ED50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolverLinkParse::ExpandPath(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  int v2; // edx
  int v3; // ecx
  const char *v4; // r9
  __int64 v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  _WORD v9[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  *a2 = 0LL;
  if ( !(unsigned int)SHExpandEnvironmentStringsW(a1, v9, 260LL) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x24E,
      (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
      v4);
  v5 = -1LL;
  do
    ++v5;
  while ( v9[v5] );
  v6 = _AllocStringWorker<CTCoAllocPolicy>(v3, v2, (unsigned int)v9, v5);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x24F,
      (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v6);
  return v7;
}
