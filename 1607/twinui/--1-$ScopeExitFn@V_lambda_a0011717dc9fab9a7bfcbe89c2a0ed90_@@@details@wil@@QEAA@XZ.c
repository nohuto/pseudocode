/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_a0011717dc9fab9a7bfcbe89c2a0ed90_@@@details@wil@@QEAA@XZ @ 0x18054D598
 * Callers:
 *     _CVirtualDesktopManager::RemoveDesktopInternal_::_1_::dtor$2 @ 0x18054E8E3 (_CVirtualDesktopManager--RemoveDesktopInternal_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_a0011717dc9fab9a7bfcbe89c2a0ed90_::operator() @ 0x18054D690 (_lambda_a0011717dc9fab9a7bfcbe89c2a0ed90_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_a0011717dc9fab9a7bfcbe89c2a0ed90_>::~ScopeExitFn<_lambda_a0011717dc9fab9a7bfcbe89c2a0ed90_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_a0011717dc9fab9a7bfcbe89c2a0ed90_::operator()();
  }
  return result;
}
