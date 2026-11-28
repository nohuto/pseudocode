/*
 * XREFs of wil::details::ScopeExitFn__lambda_a0eea8f6494290f83c0e22118a8ab1dd___::_ScopeExitFn__lambda_a0eea8f6494290f83c0e22118a8ab1dd___ @ 0x1801FFEA4
 * Callers:
 *     _CompactOverlayManager::TryEnterCompactOverlayForViewWithSizePreference_::_1_::dtor$2 @ 0x180201D14 (_CompactOverlayManager--TryEnterCompactOverlayForViewWithSizePreference_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_a0eea8f6494290f83c0e22118a8ab1dd___::_ScopeExitFn__lambda_a0eea8f6494290f83c0e22118a8ab1dd___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[16] )
  {
    a1[16] = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 120LL) + 96LL))(
             *(_QWORD *)(*(_QWORD *)a1 + 120LL),
             **((_QWORD **)a1 + 1));
  }
  return result;
}
