/*
 * XREFs of _AgileProfferServiceImpl::QueryService_::_1_::catch$5 @ 0x18013DB3C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3EF0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall AgileProfferServiceImpl::QueryService_::_1_::catch_5(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 168),
                           0x4Cu,
                           "internal\\Shell\\inc\\AgileProfferServiceImpl.h");
  return &_LN20;
}
