/*
 * XREFs of ??_GIFileLineTracker@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DE8E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::IFileLineTracker *__fastcall Microsoft::Diagnostics::IFileLineTracker::`scalar deleting destructor'(
        Microsoft::Diagnostics::IFileLineTracker *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IFileLineTracker::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
