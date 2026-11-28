/*
 * XREFs of wil::details::ScopeExitFn__lambda_1c76f9ab58845e2c6b702a0b0f0a8a54___::_ScopeExitFn__lambda_1c76f9ab58845e2c6b702a0b0f0a8a54___ @ 0x1800CB8D8
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadTrigger_::_1_::dtor$0 @ 0x18008CC80 (_Microsoft--Diagnostics--CAsimovUploader--UploadTrigger_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::details::ScopeExitFn__lambda_1c76f9ab58845e2c6b702a0b0f0a8a54___::_ScopeExitFn__lambda_1c76f9ab58845e2c6b702a0b0f0a8a54___(
        __int64 a1)
{
  _QWORD *result; // rax
  __int64 v2; // rbx
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 8) )
  {
    result = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( !*result )
    {
      v2 = (__int64)*(&xmmword_18024C5A8 + 1);
      UnbiasedTime = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime);
      result = (_QWORD *)UnbiasedTime;
      *(_QWORD *)(v2 + 56) = UnbiasedTime;
    }
  }
  return result;
}
