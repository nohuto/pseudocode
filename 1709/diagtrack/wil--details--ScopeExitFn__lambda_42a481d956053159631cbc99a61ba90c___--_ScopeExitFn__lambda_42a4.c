/*
 * XREFs of wil::details::ScopeExitFn__lambda_42a481d956053159631cbc99a61ba90c___::_ScopeExitFn__lambda_42a481d956053159631cbc99a61ba90c___ @ 0x18003AE90
 * Callers:
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger_::_1_::dtor$0 @ 0x18003CFF1 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistTrigger_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::details::ScopeExitFn__lambda_42a481d956053159631cbc99a61ba90c___::_ScopeExitFn__lambda_42a481d956053159631cbc99a61ba90c___(
        __int64 a1)
{
  _QWORD *result; // rax
  Microsoft::Diagnostics::UtcWatchdog *v2; // rbx
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 8) )
  {
    result = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( !*result )
    {
      v2 = xmmword_18026EB88;
      UnbiasedTime = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime);
      result = (_QWORD *)UnbiasedTime;
      *((_QWORD *)v2 + 29) = UnbiasedTime;
    }
  }
  return result;
}
