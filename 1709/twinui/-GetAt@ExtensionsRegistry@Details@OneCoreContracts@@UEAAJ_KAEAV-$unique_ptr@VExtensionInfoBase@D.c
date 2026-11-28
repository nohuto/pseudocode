/*
 * XREFs of ?GetAt@ExtensionsRegistry@Details@OneCoreContracts@@UEAAJ_KAEAV?$unique_ptr@VExtensionInfoBase@Details@OneCoreContracts@@U?$default_delete@VExtensionInfoBase@Details@OneCoreContracts@@@std@@@std@@@Z @ 0x1802109E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18007A284 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x18007D7B0 (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Initialize@ExtensionInfoRegistry@Details@OneCoreContracts@@QEAAJPEAUHKEY__@@PEAG@Z @ 0x180211134 (-Initialize@ExtensionInfoRegistry@Details@OneCoreContracts@@QEAAJPEAUHKEY__@@PEAG@Z.c)
 */

HRESULT __fastcall OneCoreContracts::Details::ExtensionsRegistry::GetAt(
        OneCoreContracts::Details::ExtensionsRegistry *this,
        unsigned __int64 position,
        std::unique_ptr<OneCoreContracts::Details::ExtensionInfoBase> *info)
{
  unsigned int v5; // eax
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *v7; // rdi
  Windows::Internal::AssignedAccess::RegistryKey *v8; // rbx
  int v9; // esi
  HRESULT v10; // eax
  OneCoreContracts::Details::ExtensionInfoBase *Myptr; // rcx
  DWORD extensionKeySize[4]; // [rsp+40h] [rbp-148h] BYREF
  wchar_t extensionKey[128]; // [rsp+50h] [rbp-138h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  extensionKeySize[0] = 128;
  v5 = RegEnumKeyExW(this->m_regKey.m_ptr, position, extensionKey, extensionKeySize, 0LL, 0LL, 0LL, 0LL);
  if ( v5 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             0xA1u,
             "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
             (const char *)v5);
  v7 = (Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)operator new(0x118uLL, &std::nothrow);
  if ( v7 )
  {
    v7->ptr_ = (IShellPositionerViewHandoff *)OneCoreContracts::Details::ExtensionInfoRegistry::`vftable';
    Microsoft::WRL::WeakRef::WeakRef(v7 + 1);
    v7[2].ptr_ = 0LL;
    LOWORD(v7[3].ptr_) = 0;
    memset_0((char *)&v7[3].ptr_ + 2, 0, 0xFEuLL);
  }
  else
  {
    v7 = 0LL;
  }
  v8 = (Windows::Internal::AssignedAccess::RegistryKey *)v7;
  if ( v7 )
  {
    v10 = OneCoreContracts::Details::ExtensionInfoRegistry::Initialize(
            (OneCoreContracts::Details::ExtensionInfoRegistry *)v7,
            this->m_regKey.m_ptr,
            extensionKey);
    v9 = v10;
    if ( v10 >= 0 )
    {
      Myptr = info->_Myptr;
      v8 = 0LL;
      if ( v7 != (Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)info->_Myptr )
      {
        if ( Myptr )
          operator delete(Myptr);
        info->_Myptr = (OneCoreContracts::Details::ExtensionInfoBase *)v7;
      }
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xA4u,
        "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
        v10);
    }
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xA3u,
      "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
      -2147024882);
  }
  if ( v8 )
  {
    Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(v8 + 1);
    operator delete(v8);
  }
  return v9;
}
