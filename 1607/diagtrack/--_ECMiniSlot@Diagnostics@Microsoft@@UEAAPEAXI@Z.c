/*
 * XREFs of ??_ECMiniSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F7130
 * Callers:
 *     ??_ECMiniSlot@Diagnostics@Microsoft@@WBII@EAAPEAXI@Z @ 0x180052FD0 (--_ECMiniSlot@Diagnostics@Microsoft@@WBII@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CMiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F6F68 (--1CMiniSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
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
