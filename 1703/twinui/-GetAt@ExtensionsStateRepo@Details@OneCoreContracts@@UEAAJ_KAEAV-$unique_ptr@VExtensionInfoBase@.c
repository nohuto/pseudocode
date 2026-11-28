/*
 * XREFs of ?GetAt@ExtensionsStateRepo@Details@OneCoreContracts@@UEAAJ_KAEAV?$unique_ptr@VExtensionInfoBase@Details@OneCoreContracts@@U?$default_delete@VExtensionInfoBase@Details@OneCoreContracts@@@std@@@std@@@Z @ 0x18022D830
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18018A60C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Initialize@ExtensionInfoStateRepo@Details@OneCoreContracts@@QEAAJPEAUIPackageExtension@StateRepository@Internal@Windows@@PEAG@Z @ 0x18022DFD4 (-Initialize@ExtensionInfoStateRepo@Details@OneCoreContracts@@QEAAJPEAUIPackageExtension@StateRep.c)
 */

__int64 __fastcall OneCoreContracts::Details::ExtensionsStateRepo::GetAt(
        OneCoreContracts::Details::ExtensionsStateRepo *this,
        unsigned __int64 position,
        std::unique_ptr<OneCoreContracts::Details::ExtensionInfoBase> *info)
{
  HRESULT v5; // eax
  unsigned int v6; // esi
  OneCoreContracts::Details::ExtensionInfoStateRepo *v7; // rdi
  wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *v8; // rbx
  HRESULT v9; // eax
  OneCoreContracts::Details::ExtensionInfoBase *Myptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  wil::com_ptr_t<Windows::Internal::StateRepository::IPackageExtension,wil::err_returncode_policy> extension; // [rsp+40h] [rbp+8h] BYREF

  extension.m_ptr = 0LL;
  v5 = this->packageExtensions.m_ptr->GetAt(
         this->packageExtensions.m_ptr,
         position,
         (Windows::Internal::StateRepository::IPackageExtension **)&extension);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = (OneCoreContracts::Details::ExtensionInfoStateRepo *)operator new(0x10uLL, &std::nothrow);
    if ( v7 )
    {
      v7->__vftable = (OneCoreContracts::Details::ExtensionInfoStateRepo_vtbl *)OneCoreContracts::Details::ExtensionInfoStateRepo::`vftable';
      v7->dictionary.m_ptr = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = (wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)v7;
    if ( v7 )
    {
      v9 = OneCoreContracts::Details::ExtensionInfoStateRepo::Initialize(v7, extension.m_ptr, this->category);
      v6 = v9;
      if ( v9 >= 0 )
      {
        Myptr = info->_Myptr;
        v8 = 0LL;
        if ( v7 != info->_Myptr )
        {
          if ( Myptr )
            operator delete(Myptr);
          info->_Myptr = v7;
        }
        v6 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x137u,
          "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
          v9);
      }
    }
    else
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x136u,
        "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
        -2147024882);
    }
    if ( v8 )
    {
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(v8 + 1);
      operator delete(v8);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x134u,
      "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
      v5);
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&extension);
  return v6;
}
