/*
 * XREFs of ?ResultFromUnknownCaughtException@details@wil@@YAJXZ @ 0x1800C59C8
 * Callers:
 *     _wil::ResultFromCaughtException_::_1_::catch$2 @ 0x1800C599D (_wil--ResultFromCaughtException_--_1_--catch$2.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800437F0 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

int __fastcall wil::details::ResultFromUnknownCaughtException(wil::details *this)
{
  int result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !wil::g_pfnResultFromCaughtException || (result = wil::g_pfnResultFromCaughtException(), result >= 0) )
  {
    if ( wil::g_fResultFailFastUnknownExceptions )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        2782LL,
        (__int64)"internal\\sdk\\inc\\wil/Result.h",
        (const char *)0x8007023ELL);
      __debugbreak();
    }
    return -2147024322;
  }
  return result;
}
