/*
 * XREFs of ??_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180129310
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801291F0 (--1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::IAsimovEvent *__fastcall Microsoft::Diagnostics::IAsimovEvent::`scalar deleting destructor'(
        Microsoft::Diagnostics::IAsimovEvent *this,
        char a2)
{
  Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
