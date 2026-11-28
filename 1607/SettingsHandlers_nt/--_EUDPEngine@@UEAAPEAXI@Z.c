/*
 * XREFs of ??_EUDPEngine@@UEAAPEAXI@Z @ 0x180151E30
 * Callers:
 *     <none>
 * Callees:
 *     ??1UDPEngine@@UEAA@XZ @ 0x18014FFE0 (--1UDPEngine@@UEAA@XZ.c)
 */

UDPEngine *__fastcall UDPEngine::`vector deleting destructor'(UDPEngine *this, char a2)
{
  UDPEngine::~UDPEngine(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
