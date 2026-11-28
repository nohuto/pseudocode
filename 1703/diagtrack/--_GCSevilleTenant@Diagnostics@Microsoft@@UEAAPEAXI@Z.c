/*
 * XREFs of ??_GCSevilleTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180162F80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180162E18 (--1CSevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CSevilleTenant *__fastcall Microsoft::Diagnostics::CSevilleTenant::`scalar deleting destructor'(
        Microsoft::Diagnostics::CSevilleTenant *this,
        char a2)
{
  Microsoft::Diagnostics::CSevilleTenant::~CSevilleTenant(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
