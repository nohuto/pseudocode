/*
 * XREFs of ??_GAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801292D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AsimovSyntheticEvent *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::`scalar deleting destructor'(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this,
        char a2)
{
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
