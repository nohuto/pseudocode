/*
 * XREFs of ??_GAgent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800AC240
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800AC080 (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::Agent *__fastcall Microsoft::Diagnostics::Agent::`scalar deleting destructor'(
        Microsoft::Diagnostics::Agent *this,
        void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::Diagnostics::Agent::~Agent(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
