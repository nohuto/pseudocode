/*
 * XREFs of ?GetExtensionClass@ExtensionInfoRegistry@Details@OneCoreContracts@@UEAAJPEAG_K@Z @ 0x18022DA40
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall OneCoreContracts::Details::ExtensionInfoRegistry::GetExtensionClass(
        OneCoreContracts::Details::ExtensionInfoRegistry *this,
        wchar_t *result,
        unsigned __int64 resultLength)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = StringCchCopyW(result, resultLength, this->m_extensionClass);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x66u, "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h", v3);
  return v4;
}
