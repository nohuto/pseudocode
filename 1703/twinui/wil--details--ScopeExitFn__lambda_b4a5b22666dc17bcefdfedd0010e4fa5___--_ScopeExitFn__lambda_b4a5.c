/*
 * XREFs of wil::details::ScopeExitFn__lambda_b4a5b22666dc17bcefdfedd0010e4fa5___::_ScopeExitFn__lambda_b4a5b22666dc17bcefdfedd0010e4fa5___ @ 0x18018AF5C
 * Callers:
 *     __lambda_6373555c9118b262985317176f782666_::operator()_::_1_::dtor$1 @ 0x18013FBBB (__lambda_6373555c9118b262985317176f782666_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_b4a5b22666dc17bcefdfedd0010e4fa5___::_ScopeExitFn__lambda_b4a5b22666dc17bcefdfedd0010e4fa5___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[16] )
  {
    a1[16] = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 104LL) + 32LL))(
             *(_QWORD *)(*(_QWORD *)a1 + 104LL),
             **((_QWORD **)a1 + 1));
  }
  return result;
}
