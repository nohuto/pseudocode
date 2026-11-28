/*
 * XREFs of ??_GCSetupWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DA3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CA998 (--1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CSetupWorkItem *__fastcall Microsoft::Diagnostics::CSetupWorkItem::`scalar deleting destructor'(
        Microsoft::Diagnostics::CSetupWorkItem *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  Microsoft::Diagnostics::CWorkItem::~CWorkItem(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
