/*
 * XREFs of _EEDBManager::GetEnrollmentInfo_::_1_::dtor$0 @ 0x18025FFED
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EEDBManager::GetEnrollmentInfo_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((_QWORD *)(a2 + 96));
}
