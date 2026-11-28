/*
 * XREFs of ??1RegistryKey@Common@@QEAA@XZ @ 0x18028C298
 * Callers:
 *     _ThemeAppModelWrapper::_ThemeAppModelWrapper_::_1_::dtor$4 @ 0x18028C389 (_ThemeAppModelWrapper--_ThemeAppModelWrapper_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::RegistryKey::~RegistryKey(HKEY *this)
{
  HKEY v1; // rcx

  v1 = *this;
  if ( (unsigned __int64)v1 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v1);
}
