/*
 * XREFs of ??_ECMiniSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18014DCB0
 * Callers:
 *     ??_ECMiniSlot@Diagnostics@Microsoft@@WCGI@EAAPEAXI@Z @ 0x180088FB0 (--_ECMiniSlot@Diagnostics@Microsoft@@WCGI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014DA3C (--1CMiniSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CMiniSlot *__fastcall Microsoft::Diagnostics::CMiniSlot::`vector deleting destructor'(
        Microsoft::Diagnostics::CMiniSlot *this,
        char a2)
{
  Microsoft::Diagnostics::CMiniSlot::~CMiniSlot(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
