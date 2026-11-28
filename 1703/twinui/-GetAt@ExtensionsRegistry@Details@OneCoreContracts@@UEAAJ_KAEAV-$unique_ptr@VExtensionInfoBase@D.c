/*
 * XREFs of ?GetAt@ExtensionsRegistry@Details@OneCoreContracts@@UEAAJ_KAEAV?$unique_ptr@VExtensionInfoBase@Details@OneCoreContracts@@U?$default_delete@VExtensionInfoBase@Details@OneCoreContracts@@@std@@@std@@@Z @ 0x18022D6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180047244 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?Initialize@ExtensionInfoRegistry@Details@OneCoreContracts@@QEAAJPEAUHKEY__@@PEAG@Z @ 0x18022DE54 (-Initialize@ExtensionInfoRegistry@Details@OneCoreContracts@@QEAAJPEAUHKEY__@@PEAG@Z.c)
 */

HRESULT __fastcall OneCoreContracts::Details::ExtensionsRegistry::GetAt(
        OneCoreContracts::Details::ExtensionsRegistry *this,
        unsigned __int64 position,
        std::unique_ptr<OneCoreContracts::Details::ExtensionInfoBase> *info)
{
  unsigned int v5; // eax
  OneCoreContracts::Details::ExtensionInfoRegistry *v7; // rdi
  _QWORD *v8; // rbx
  int v9; // esi
  HRESULT v10; // eax
  OneCoreContracts::Details::ExtensionInfoBase *Myptr; // rcx
  HKEY v12; // rcx
  DWORD extensionKeySize[4]; // [rsp+40h] [rbp-148h] BYREF
  wchar_t extensionKey[128]; // [rsp+50h] [rbp-138h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  extensionKeySize[0] = 128;
  v5 = RegEnumKeyExW(this->m_regKey.m_ptr, position, extensionKey, extensionKeySize, 0LL, 0LL, 0LL, 0LL);
  if ( v5 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             0x9Bu,
             "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
             (const char *)v5);
  v7 = (OneCoreContracts::Details::ExtensionInfoRegistry *)operator new(0x118uLL, &std::nothrow);
  if ( v7 )
  {
    v7->__vftable = (OneCoreContracts::Details::ExtensionInfoRegistry_vtbl *)OneCoreContracts::Details::ExtensionInfoRegistry::`vftable';
    v7->m_regKey.m_ptr = 0LL;
    *(_QWORD *)&v7->m_isTestExtension = 0LL;
    memset_0(&v7->m_extensionClass[1], 0, 0xFEuLL);
    v7->m_extensionClass[0] = 0;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = &v7->__vftable;
  if ( v7 )
  {
    v10 = OneCoreContracts::Details::ExtensionInfoRegistry::Initialize(v7, this->m_regKey.m_ptr, extensionKey);
    v9 = v10;
    if ( v10 >= 0 )
    {
      Myptr = info->_Myptr;
      v8 = 0LL;
      if ( v7 != info->_Myptr )
      {
        if ( Myptr )
          operator delete(Myptr);
        info->_Myptr = v7;
      }
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x9Eu,
        "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
        v10);
    }
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x9Du,
      "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
      -2147024882);
  }
  if ( v8 )
  {
    v12 = (HKEY)v8[1];
    if ( v12 )
      RegCloseKey(v12);
    operator delete(v8);
  }
  return v9;
}
