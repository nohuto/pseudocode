/*
 * XREFs of ??_GCAppCrusher@@UEAAPEAXI@Z @ 0x18019FBF0
 * Callers:
 *     ??_ECAppCrusher@@WBA@EAAPEAXI@Z @ 0x180129750 (--_ECAppCrusher@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAppCrusher@@UEAA@XZ @ 0x18019F6E4 (--1CAppCrusher@@UEAA@XZ.c)
 */

CAppCrusher *__fastcall CAppCrusher::`scalar deleting destructor'(CAppCrusher *this, char a2)
{
  CAppCrusher::~CAppCrusher(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
