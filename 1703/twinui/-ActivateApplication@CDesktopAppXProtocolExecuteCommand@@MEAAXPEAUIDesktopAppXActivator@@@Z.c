/*
 * XREFs of ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1801BB4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18001C964 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x1801BBCBC (-GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAUIShellItem@@0@Z @ 0x1801BC918 (-SubstituteParameterTemplate@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDesktopAppXProtocolExecuteCommand::ActivateApplication(
        CDesktopAppXProtocolExecuteCommand *this,
        IDesktopAppXActivator *activationManager)
{
  HRESULT v4; // eax
  IShellItemArray *ptr; // rbx
  HRESULT v6; // eax
  const wchar_t *v7; // r8
  std::wstring *v8; // rax
  const wchar_t *v9; // rdi
  const wchar_t *StringRawBuffer; // rbx
  const wchar_t *v11; // rax
  HRESULT v12; // eax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> shellItemArraySize; // [rsp+38h] [rbp-19h] BYREF
  int v14; // [rsp+40h] [rbp-11h] BYREF
  std::wstring arguments; // [rsp+48h] [rbp-9h] BYREF
  unsigned __int64 v16; // [rsp+68h] [rbp+17h]
  std::wstring result; // [rsp+70h] [rbp+1Fh] BYREF
  DesktopAppXExecuteCommandBase *retaddr; // [rsp+B0h] [rbp+5Fh]

  arguments._Bx._Ptr = (wchar_t *)-2LL;
  v4 = this->m_shellItemArray.ptr_->GetCount(this->m_shellItemArray.ptr_, (unsigned int *)&v14);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x1B4u,
      "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      v4);
    __debugbreak();
  }
  if ( v14 )
  {
    shellItemArraySize.ptr_ = 0LL;
    ptr = this->m_shellItemArray.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&shellItemArraySize);
    v6 = ptr->GetItemAt(ptr, 0, (IShellItem **)&shellItemArraySize);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x1BCu,
        "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        v6);
      __debugbreak();
    }
    DesktopAppXExecuteCommandBase::GetUriStringFromShellItem(
      retaddr,
      (std::wstring *)&arguments._Bx._Alias[8],
      (IShellItem *)shellItemArraySize.ptr_);
    if ( this->m_useParameterTemplate )
    {
      v7 = &arguments._Bx._Buf[4];
      if ( v16 >= 8 )
        v7 = *(const wchar_t **)&arguments._Bx._Alias[8];
      v8 = DesktopAppXExecuteCommandBase::SubstituteParameterTemplate(
             this,
             &result,
             v7,
             (IShellItem *)shellItemArraySize.ptr_,
             0LL);
      std::wstring::assign((std::wstring *)&arguments._Bx._Alias[8], v8);
      std::wstring::_Tidy(&result, 1, 0LL);
    }
    v9 = &arguments._Bx._Buf[4];
    if ( v16 >= 8 )
      v9 = *(const wchar_t **)&arguments._Bx._Alias[8];
    StringRawBuffer = WindowsGetStringRawBuffer(this->m_packageRelativeExecutable.hstr_, 0LL);
    v11 = WindowsGetStringRawBuffer(this->m_appUserModelId.hstr_, 0LL);
    v12 = activationManager->Activate(activationManager, v11, StringRawBuffer, v9, 0LL);
    if ( v12 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x1C9u,
        "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        v12);
    std::wstring::_Tidy((std::wstring *)&arguments._Bx._Alias[8], 1, 0LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&shellItemArraySize);
  }
}
