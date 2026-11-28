/*
 * XREFs of wil::details::ScopeExitFn__lambda_6c994d14ae68c91644af8008fd017e2f___::_ScopeExitFn__lambda_6c994d14ae68c91644af8008fd017e2f___ @ 0x1801114D0
 * Callers:
 *     _Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_1_::dtor$1 @ 0x1801145DD (_Microsoft--Diagnostics--AlternativeSlot--TryPreemptTrace_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_6c994d14ae68c91644af8008fd017e2f_::operator() @ 0x180111564 (_lambda_6c994d14ae68c91644af8008fd017e2f_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_6c994d14ae68c91644af8008fd017e2f___::_ScopeExitFn__lambda_6c994d14ae68c91644af8008fd017e2f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_6c994d14ae68c91644af8008fd017e2f_::operator()();
  }
  return result;
}
