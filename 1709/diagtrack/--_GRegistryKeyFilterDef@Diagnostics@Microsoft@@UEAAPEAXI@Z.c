/*
 * XREFs of ??_GRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180100D60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180100C94 (--1RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::RegistryKeyFilterDef *__fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::RegistryKeyFilterDef *this,
        char a2)
{
  Microsoft::Diagnostics::RegistryKeyFilterDef::~RegistryKeyFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
