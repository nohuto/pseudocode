/*
 * XREFs of ??_EMiniSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180118200
 * Callers:
 *     ??_EMiniSlot@Diagnostics@Microsoft@@WCDA@EAAPEAXI@Z @ 0x180027900 (--_EMiniSlot@Diagnostics@Microsoft@@WCDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180117F1C (--1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::MiniSlot *__fastcall Microsoft::Diagnostics::MiniSlot::`vector deleting destructor'(
        Microsoft::Diagnostics::MiniSlot *this,
        char a2)
{
  Microsoft::Diagnostics::MiniSlot::~MiniSlot(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
