/*
 * XREFs of wil::details::ScopeExitFn__lambda_a4a4c4fb5bcec49f19d187a32482823f___::_ScopeExitFn__lambda_a4a4c4fb5bcec49f19d187a32482823f___ @ 0x1800FA9D8
 * Callers:
 *     _Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x1800FBF81 (_Microsoft--Diagnostics--DualPropertyFilterDef--IsSatisfied_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_a4a4c4fb5bcec49f19d187a32482823f_::operator() @ 0x1800FA9F0 (_lambda_a4a4c4fb5bcec49f19d187a32482823f_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_a4a4c4fb5bcec49f19d187a32482823f___::_ScopeExitFn__lambda_a4a4c4fb5bcec49f19d187a32482823f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_a4a4c4fb5bcec49f19d187a32482823f_::operator()();
  }
  return result;
}
