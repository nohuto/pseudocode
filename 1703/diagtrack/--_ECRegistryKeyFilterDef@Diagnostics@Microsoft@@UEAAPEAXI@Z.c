/*
 * XREFs of ??_ECRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18013CF30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013CE64 (--1CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CRegistryKeyFilterDef *__fastcall Microsoft::Diagnostics::CRegistryKeyFilterDef::`vector deleting destructor'(
        Microsoft::Diagnostics::CRegistryKeyFilterDef *this,
        char a2)
{
  Microsoft::Diagnostics::CRegistryKeyFilterDef::~CRegistryKeyFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
