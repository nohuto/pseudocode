/*
 * XREFs of ??_GCAppCrusher@@UEAAPEAXI@Z @ 0x180178520
 * Callers:
 *     ??_ECAppCrusher@@WBI@EAAPEAXI@Z @ 0x1800FE2B0 (--_ECAppCrusher@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAppCrusher@@UEAA@XZ @ 0x1801780CC (--1CAppCrusher@@UEAA@XZ.c)
 */

CAppCrusher *__fastcall CAppCrusher::`scalar deleting destructor'(CAppCrusher *this, char a2)
{
  CAppCrusher::~CAppCrusher(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
