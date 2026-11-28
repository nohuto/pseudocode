/*
 * XREFs of ??_EAotSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180114AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AotSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180114864 (--1AotSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AotSlot *__fastcall Microsoft::Diagnostics::AotSlot::`vector deleting destructor'(
        Microsoft::Diagnostics::AotSlot *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::AotSlot::~AotSlot(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
