/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@Z$1?CloseHeapString@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180045EF0
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Os::GetDeviceId_::_1_::dtor$0 @ 0x180047CBB (_Microsoft--Diagnostics--Utils--Os--GetDeviceId_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::GetXblDeviceId_::_1_::dtor$0 @ 0x180048381 (_Microsoft--Diagnostics--AsimovSharedPartAState--GetXblDeviceId_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData_::_1_::dtor$0 @ 0x180049CCA (_Microsoft--Diagnostics--AsimovSharedPartAState--UpdateXblExtensionData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData_::_1_::dtor$1 @ 0x180049CD6 (_Microsoft--Diagnostics--AsimovSharedPartAState--UpdateXblExtensionData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor$13 @ 0x180071709 (_Microsoft--Diagnostics--UserManager--GetXuidForUserContext_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::UserManager::OnGamerAccountChanged_::_1_::dtor$5 @ 0x180071EFF (_Microsoft--Diagnostics--UserManager--OnGamerAccountChanged_--_1_--dtor$5.c)
 * Callees:
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x180046B9C (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void wilp::CloseHeapString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void wilp::CloseHeapString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(
        wil::details **a1,
        void *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::FreeProcessHeap(v2, a2);
}
