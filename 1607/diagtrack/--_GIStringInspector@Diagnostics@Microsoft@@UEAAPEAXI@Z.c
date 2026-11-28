/*
 * XREFs of ??_GIStringInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180118640
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::IStringInspector *__fastcall Microsoft::Diagnostics::IStringInspector::`scalar deleting destructor'(
        Microsoft::Diagnostics::IStringInspector *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
