/*
 * XREFs of ??_ECTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180161B60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180161A58 (--1CTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CTenant *__fastcall Microsoft::Diagnostics::CTenant::`vector deleting destructor'(
        Microsoft::Diagnostics::CTenant *this,
        char a2)
{
  Microsoft::Diagnostics::CTenant::~CTenant(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
