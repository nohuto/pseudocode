/*
 * XREFs of ??_ECComposedOrInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180192C00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CComposedOrInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x180192B6C (--1CComposedOrInspector@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CComposedOrInspector *__fastcall Microsoft::Diagnostics::CComposedOrInspector::`vector deleting destructor'(
        Microsoft::Diagnostics::CComposedOrInspector *this,
        char a2)
{
  Microsoft::Diagnostics::CComposedOrInspector::~CComposedOrInspector(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
