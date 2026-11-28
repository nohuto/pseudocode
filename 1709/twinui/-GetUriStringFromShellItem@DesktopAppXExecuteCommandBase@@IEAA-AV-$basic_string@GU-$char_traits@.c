/*
 * XREFs of ?GetUriStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x1801994D0
 * Callers:
 *     ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x180198B40 (-ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     ?GetFileItemStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIShellItem@@@Z @ 0x180199170 (-GetFileItemStringFromShellItem@DesktopAppXExecuteCommandBase@@IEAA-AV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180197DE8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
std::wstring *__fastcall DesktopAppXExecuteCommandBase::GetUriStringFromShellItem(
        DesktopAppXExecuteCommandBase *this,
        std::wstring *result,
        IShellItem *shellItem)
{
  HRESULT v5; // eax
  IUri *ptr; // r14
  wchar_t *m_ptr; // rdi
  DWORD LastError; // ebx
  HRESULT v9; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(unsigned short *),&SysFreeString,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > absoluteUriString; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUri> uri; // [rsp+70h] [rbp+18h] BYREF

  absoluteUriString.m_ptr = 0LL;
  uri.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uri);
  v5 = shellItem->BindToHandler(
         shellItem,
         0LL,
         &BHID_SFUIObject,
         &GUID_a39ee748_6a27_4817_a6f2_13914bef5890,
         (void **)&uri);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0xE8u,
      "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      v5);
    __debugbreak();
  }
  ptr = uri.ptr_;
  m_ptr = absoluteUriString.m_ptr;
  if ( absoluteUriString.m_ptr )
  {
    LastError = GetLastError();
    SysFreeString(m_ptr);
    SetLastError(LastError);
  }
  absoluteUriString.m_ptr = 0LL;
  v9 = ptr->GetAbsoluteUri(ptr, &absoluteUriString.m_ptr);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0xEDu,
      "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      v9);
    __debugbreak();
  }
  std::wstring::wstring(result, absoluteUriString.m_ptr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uri);
  if ( absoluteUriString.m_ptr )
    SysFreeString(absoluteUriString.m_ptr);
  return result;
}
