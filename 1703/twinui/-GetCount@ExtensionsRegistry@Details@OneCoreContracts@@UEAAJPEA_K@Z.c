/*
 * XREFs of ?GetCount@ExtensionsRegistry@Details@OneCoreContracts@@UEAAJPEA_K@Z @ 0x18022D960
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180047244 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

HRESULT __fastcall OneCoreContracts::Details::ExtensionsRegistry::GetCount(
        OneCoreContracts::Details::ExtensionsRegistry *this,
        unsigned __int64 *result)
{
  unsigned int v3; // eax
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int subkeys; // [rsp+70h] [rbp+8h] BYREF

  v3 = RegQueryInfoKeyW(this->m_regKey.m_ptr, 0LL, 0LL, 0LL, &subkeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( v3 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             0x92u,
             "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
             (const char *)v3);
  *result = subkeys;
  return 0;
}
