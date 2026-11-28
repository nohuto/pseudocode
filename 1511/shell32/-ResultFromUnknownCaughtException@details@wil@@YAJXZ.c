/*
 * XREFs of ?ResultFromUnknownCaughtException@details@wil@@YAJXZ @ 0x18056FC84
 * Callers:
 *     sub_18056FC59 @ 0x18056FC59 (sub_18056FC59.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1803F7FB0 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

int __fastcall wil::details::ResultFromUnknownCaughtException(wil::details *this)
{
  int result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !wil::g_pfnResultFromCaughtException
    || (result = ((int (*)(void))wil::g_pfnResultFromCaughtException)(), result >= 0) )
  {
    if ( wil::g_fResultFailFastUnknownExceptions )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        2782LL,
        (__int64)"internal\\sdk\\inc\\wil\\Result.h",
        (const char *)0x8007023ELL);
      __debugbreak();
    }
    return -2147024322;
  }
  return result;
}
