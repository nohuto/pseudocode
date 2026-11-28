/*
 * XREFs of ??$TryActivateContractExtension@UIContactCardExperience@Internal@Contacts@ApplicationModel@Windows@@@OneCoreContracts@@YAJPEAUHSTRING__@@PEAPEAUIContactCardExperience@Internal@Contacts@ApplicationModel@Windows@@I@Z @ 0x18022D170
 * Callers:
 *     ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x18022EEAC (-_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@I.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18018A60C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?TryActivateContractExtensionInspectable@Details@OneCoreContracts@@YAJPEAUHSTRING__@@IPEAPEAUIInspectable@@@Z @ 0x18022EA0C (-TryActivateContractExtensionInspectable@Details@OneCoreContracts@@YAJPEAUHSTRING__@@IPEAPEAUIIn.c)
 */

__int64 __fastcall OneCoreContracts::TryActivateContractExtension<Windows::ApplicationModel::Contacts::Internal::IContactCardExperience>(
        HSTRING__ *extensionCategory,
        Windows::ApplicationModel::Contacts::Internal::IContactCardExperience **result,
        unsigned int windowInstanceId)
{
  int v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // r9d
  unsigned int v7; // edx
  HRESULT v8; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  wil::com_ptr_t<IInspectable,wil::err_returncode_policy> inspectable; // [rsp+48h] [rbp+20h] BYREF

  inspectable.m_ptr = 0LL;
  v4 = OneCoreContracts::Details::TryActivateContractExtensionInspectable(
         extensionCategory,
         windowInstanceId,
         &inspectable.m_ptr);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( !inspectable.m_ptr
      || (v8 = inspectable.m_ptr->QueryInterface(
                 inspectable.m_ptr,
                 &GUID_1b49844a_6401_4dc0_a5c0_44dca16f9210,
                 (void **)result),
          v5 = v8,
          v8 >= 0) )
    {
      v5 = 0;
      goto LABEL_8;
    }
    wil::details::in1diag3::Return_Hr(retaddr, 0x15AEu, "internal\\sdk\\inc\\wil\\ResultMacros.h", v8);
    v6 = v5;
    v7 = 486;
  }
  else
  {
    v6 = v4;
    v7 = 483;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
    v6);
LABEL_8:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&inspectable);
  return v5;
}
