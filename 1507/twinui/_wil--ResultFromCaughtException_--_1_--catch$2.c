/*
 * XREFs of _wil::ResultFromCaughtException_::_1_::catch$2 @ 0x1801CCE95
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801CCF54 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void *__fastcall wil::ResultFromCaughtException_::_1_::catch_2(__int64 a1, __int64 a2, unsigned int a3)
{
  int v4; // eax
  int v6; // [rsp+20h] [rbp-18h]

  if ( wil::g_pfnResultFromCaughtException && (v4 = ((int (*)(void))wil::g_pfnResultFromCaughtException)(), v4 < 0) )
  {
    *(_DWORD *)(a2 + 64) = v4;
  }
  else
  {
    if ( wil::g_fResultFailFastUnknownExceptions )
    {
      wil::details::in1diag3::_FailFast_Hr(
        *(wil::details::in1diag3 **)(a2 + 56),
        (void *)a2,
        a3,
        (const char *)0x8007023ELL,
        v6);
      __debugbreak();
    }
    *(_DWORD *)(a2 + 64) = -2147024322;
  }
  return &loc_1801CCE4B;
}
