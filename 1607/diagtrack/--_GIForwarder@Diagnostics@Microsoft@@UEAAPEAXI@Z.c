/*
 * XREFs of ??_GIForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180100DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1IForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x180100CD4 (--1IForwarder@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::IForwarder *__fastcall Microsoft::Diagnostics::IForwarder::`scalar deleting destructor'(
        Microsoft::Diagnostics::IForwarder *this,
        char a2)
{
  Microsoft::Diagnostics::IForwarder::~IForwarder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
