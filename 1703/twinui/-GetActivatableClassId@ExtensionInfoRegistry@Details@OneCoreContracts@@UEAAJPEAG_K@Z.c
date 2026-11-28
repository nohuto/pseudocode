/*
 * XREFs of ?GetActivatableClassId@ExtensionInfoRegistry@Details@OneCoreContracts@@UEAAJPEAG_K@Z @ 0x18022D590
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180047244 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

HRESULT __fastcall OneCoreContracts::Details::ExtensionInfoRegistry::GetActivatableClassId(
        OneCoreContracts::Details::ExtensionInfoRegistry *this,
        wchar_t *result,
        unsigned __int64 resultLength)
{
  HKEY__ *m_ptr; // rcx
  unsigned int ValueW; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int size; // [rsp+50h] [rbp+8h] BYREF

  m_ptr = this->m_regKey.m_ptr;
  size = 2 * resultLength;
  ValueW = RegGetValueW(m_ptr, 0LL, L"ActivatableClassID", 2u, 0LL, result, &size);
  if ( ValueW )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             0x6Eu,
             "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
             (const char *)ValueW);
  else
    return 0;
}
