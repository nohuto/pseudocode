/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_2632ea92d74be3647d816a2fd8855acb_@@@details@wil@@QEAA@XZ @ 0x18055532C
 * Callers:
 *     _VirtualDesktopGestureContext::Initialize_::_1_::dtor$1 @ 0x180556FB3 (_VirtualDesktopGestureContext--Initialize_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_2632ea92d74be3647d816a2fd8855acb_::operator() @ 0x1805555E4 (_lambda_2632ea92d74be3647d816a2fd8855acb_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_2632ea92d74be3647d816a2fd8855acb_>::~ScopeExitFn<_lambda_2632ea92d74be3647d816a2fd8855acb_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_2632ea92d74be3647d816a2fd8855acb_::operator()();
  }
  return result;
}
