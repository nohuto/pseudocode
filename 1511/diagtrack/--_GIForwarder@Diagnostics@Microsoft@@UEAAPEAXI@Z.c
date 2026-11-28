/*
 * XREFs of ??_GIForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DEDF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1IForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DEDC4 (--1IForwarder@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::IForwarder::`scalar deleting destructor'(void **this, char a2)
{
  Microsoft::Diagnostics::IForwarder::~IForwarder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
