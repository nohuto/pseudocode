/*
 * XREFs of ??_GCETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801541E0
 * Callers:
 *     ??_ECETWConsumer@Diagnostics@Microsoft@@W7EAAPEAXI@Z @ 0x180088FC0 (--_ECETWConsumer@Diagnostics@Microsoft@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015399C (--1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CETWConsumer *__fastcall Microsoft::Diagnostics::CETWConsumer::`scalar deleting destructor'(
        Microsoft::Diagnostics::CETWConsumer *this,
        char a2)
{
  Microsoft::Diagnostics::CETWConsumer::~CETWConsumer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
