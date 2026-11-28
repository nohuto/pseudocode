/*
 * XREFs of ?ComputeEnlightenmentSampleGroupHash@@YAJ_NPEAPEAG@Z @ 0x1803FC94C
 * Callers:
 *     ?SampleEnlightenmentUser@@YAJXZ @ 0x18002E7B0 (-SampleEnlightenmentUser@@YAJXZ.c)
 *     ?IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z @ 0x1803FCD60 (-IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1803FC9A0 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall ComputeEnlightenmentSampleGroupHash(char a1, unsigned __int16 **a2)
{
  const unsigned __int16 *v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = L"insample";
  if ( !a1 )
    v2 = L"notinsample";
  v3 = ComputeUserHash(v2, a2);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\enlightenmentprompthelpers.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
