/*
 * XREFs of ??_GCAppCrusher@@UEAAPEAXI@Z @ 0x180285F04
 * Callers:
 *     ??_ECAppCrusher@@WBA@EAAPEAXI@Z @ 0x1801DA0E0 (--_ECAppCrusher@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAppCrusher@@UEAA@XZ @ 0x180285B60 (--1CAppCrusher@@UEAA@XZ.c)
 */

CAppCrusher *__fastcall CAppCrusher::`scalar deleting destructor'(CAppCrusher *this, char a2)
{
  CAppCrusher::~CAppCrusher(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
