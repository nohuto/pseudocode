/*
 * XREFs of ??_GTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801413E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1Tenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014126C (--1Tenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::Tenant *__fastcall Microsoft::Diagnostics::Tenant::`scalar deleting destructor'(
        Microsoft::Diagnostics::Tenant *this,
        char a2)
{
  Microsoft::Diagnostics::Tenant::~Tenant(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
