/*
 * XREFs of ??_GCMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18008FB80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::CMetadata *__fastcall Microsoft::Diagnostics::CMetadata::`scalar deleting destructor'(
        Microsoft::Diagnostics::CMetadata *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::CMetadata::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
