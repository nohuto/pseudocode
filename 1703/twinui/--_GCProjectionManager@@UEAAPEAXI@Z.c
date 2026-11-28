/*
 * XREFs of ??_GCProjectionManager@@UEAAPEAXI@Z @ 0x1803C3338
 * Callers:
 *     ??_ECProjectionManager@@WDI@EAAPEAXI@Z @ 0x180136280 (--_ECProjectionManager@@WDI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProjectionManager@@UEAA@XZ @ 0x1803C2FE4 (--1CProjectionManager@@UEAA@XZ.c)
 */

CProjectionManager *__fastcall CProjectionManager::`scalar deleting destructor'(CProjectionManager *this, char a2)
{
  CProjectionManager::~CProjectionManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
