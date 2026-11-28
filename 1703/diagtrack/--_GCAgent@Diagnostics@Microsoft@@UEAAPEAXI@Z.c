/*
 * XREFs of ??_GCAgent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180102260
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAgent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801020A8 (--1CAgent@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CAgent *__fastcall Microsoft::Diagnostics::CAgent::`scalar deleting destructor'(
        Microsoft::Diagnostics::CAgent *this,
        void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::Diagnostics::CAgent::~CAgent(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
