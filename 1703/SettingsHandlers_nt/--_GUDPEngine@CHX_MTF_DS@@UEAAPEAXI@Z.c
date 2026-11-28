/*
 * XREFs of ??_GUDPEngine@CHX_MTF_DS@@UEAAPEAXI@Z @ 0x180135080
 * Callers:
 *     <none>
 * Callees:
 *     ??1UDPEngine@CHX_MTF_DS@@UEAA@XZ @ 0x18013229C (--1UDPEngine@CHX_MTF_DS@@UEAA@XZ.c)
 */

void **__fastcall CHX_MTF_DS::UDPEngine::`scalar deleting destructor'(void **this, char a2)
{
  CHX_MTF_DS::UDPEngine::~UDPEngine(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
