/*
 * XREFs of ??_ECDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801369B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDualPropertyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801366DC (--1CDualPropertyFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CDualPropertyFilterDef *__fastcall Microsoft::Diagnostics::CDualPropertyFilterDef::`vector deleting destructor'(
        Microsoft::Diagnostics::CDualPropertyFilterDef *this,
        char a2)
{
  Microsoft::Diagnostics::CDualPropertyFilterDef::~CDualPropertyFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
