/*
 * XREFs of ??1?$HandleT@USessionUserTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800C83AC
 * Callers:
 *     _Microsoft::Diagnostics::Utils::GetTokenFromSID_::_1_::dtor$4 @ 0x180090736 (_Microsoft--Diagnostics--Utils--GetTokenFromSID_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor$2 @ 0x1800C834A (_Microsoft--Diagnostics--CUserManager--CUserManager_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<SessionUserTraits>::~HandleT<SessionUserTraits>(__int64 a1)
{
  *(_QWORD *)a1 = &Microsoft::WRL::Wrappers::HandleT<SessionUserTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::Close(a1);
}
