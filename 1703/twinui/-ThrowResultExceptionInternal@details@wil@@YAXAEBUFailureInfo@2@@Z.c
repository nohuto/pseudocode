/*
 * XREFs of ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18018C1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18004E8FC (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(const wil::FailureInfo *failure)
{
  wil::ResultException pExceptionObject; // [rsp+20h] [rbp-D8h] BYREF

  exception::exception(&pExceptionObject);
  pExceptionObject.m_failure.m_spStrings.m_pCopy = 0LL;
  pExceptionObject.m_failure.m_spStrings.m_size = 0LL;
  pExceptionObject.__vftable = (wil::ResultException_vtbl *)wil::ResultException::`vftable';
  wil::StoredFailureInfo::SetFailureInfo(&pExceptionObject.m_failure, failure);
  pExceptionObject.m_what.m_pCopy = 0LL;
  pExceptionObject.m_what.m_size = 0LL;
  throw &pExceptionObject;
}
