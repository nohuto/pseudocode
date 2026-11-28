/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@Z$1?CloseHeapString@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007C60C
 * Callers:
 *     _Microsoft::Diagnostics::CUserManager::GetXuidForUserContext_::_1_::dtor$13 @ 0x180054D68 (_Microsoft--Diagnostics--CUserManager--GetXuidForUserContext_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::UpdateXblExtensionData_::_1_::dtor$0 @ 0x180056952 (_Microsoft--Diagnostics--CAsimovSharedPartAState--UpdateXblExtensionData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::UpdateXblExtensionData_::_1_::dtor$1 @ 0x18005695E (_Microsoft--Diagnostics--CAsimovSharedPartAState--UpdateXblExtensionData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::GetDeviceId_::_1_::dtor$0 @ 0x18005A24C (_Microsoft--Diagnostics--Utils--GetDeviceId_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::GetXblDeviceId_::_1_::dtor$0 @ 0x18008AF3E (_Microsoft--Diagnostics--CAsimovSharedPartAState--GetXblDeviceId_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CUserManager::OnGamerAccountChanged_::_1_::dtor$4 @ 0x18009A33C (_Microsoft--Diagnostics--CUserManager--OnGamerAccountChanged_--_1_--dtor$4.c)
 * Callees:
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x18007E8DC (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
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
