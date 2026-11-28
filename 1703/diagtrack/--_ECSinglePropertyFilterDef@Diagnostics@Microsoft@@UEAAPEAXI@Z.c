/*
 * XREFs of ??_ECSinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18013F8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSinglePropertyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013F7AC (--1CSinglePropertyFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CSinglePropertyFilterDef *__fastcall Microsoft::Diagnostics::CSinglePropertyFilterDef::`vector deleting destructor'(
        Microsoft::Diagnostics::CSinglePropertyFilterDef *this,
        char a2)
{
  Microsoft::Diagnostics::CSinglePropertyFilterDef::~CSinglePropertyFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
