/*
 * XREFs of ??_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D0CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004B578 (--1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall Microsoft::Diagnostics::IAsimovEvent::`scalar deleting destructor'(void **this, char a2)
{
  Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
