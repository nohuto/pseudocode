/*
 * XREFs of ??1?$unique_ptr@U_SID@@ULocalFreeDeleter@@@std@@QEAA@XZ @ 0x1800D58BC
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::QueryRunningProcessInfo_::_1_::dtor$5 @ 0x1800905AB (_Microsoft--Diagnostics--CAppIdMetadata--QueryRunningProcessInfo_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::Utils::GetTokenFromSID_::_1_::dtor$10 @ 0x180090772 (_Microsoft--Diagnostics--Utils--GetTokenFromSID_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::Utils::IsUserAccount_::_1_::dtor$1 @ 0x1800931DF (_Microsoft--Diagnostics--Utils--IsUserAccount_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::dtor$18 @ 0x180093898 (_Microsoft--Diagnostics--CETWConsumer--EtwEventCallback_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::QueryRunningSessionUserSid_::_1_::dtor$3 @ 0x180097E9C (_Microsoft--Diagnostics--CAppIdMetadata--QueryRunningSessionUserSid_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::GetWindowsAccountHash_::_1_::dtor$0 @ 0x1800D5B6B (_Microsoft--Diagnostics--CAsimovSharedPartAState--GetWindowsAccountHash_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CGetWNFStateAction::Execute_::_1_::dtor$4 @ 0x1800ECB4A (_Microsoft--Diagnostics--CGetWNFStateAction--Execute_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall std::unique_ptr<_SID,LocalFreeDeleter>::~unique_ptr<_SID,LocalFreeDeleter>(void **a1)
{
  void *v1; // rcx
  HLOCAL result; // rax

  v1 = *a1;
  if ( v1 )
    return LocalFree(v1);
  return result;
}
