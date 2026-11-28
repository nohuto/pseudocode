/*
 * XREFs of ??_ECFullScreenManager@@UEAAPEAXI@Z @ 0x18028162C
 * Callers:
 *     ??_ECFullScreenManager@@WBA@EAAPEAXI@Z @ 0x180130B80 (--_ECFullScreenManager@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFullScreenManager@@UEAA@XZ @ 0x1802812F8 (--1CFullScreenManager@@UEAA@XZ.c)
 */

CFullScreenManager *__fastcall CFullScreenManager::`vector deleting destructor'(CFullScreenManager *this, char a2)
{
  CFullScreenManager::~CFullScreenManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
