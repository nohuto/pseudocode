/*
 * XREFs of ??_GCProjectionManager@@UEAAPEAXI@Z @ 0x18038DC88
 * Callers:
 *     ??_ECProjectionManager@@WFA@EAAPEAXI@Z @ 0x18010AF50 (--_ECProjectionManager@@WFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProjectionManager@@UEAA@XZ @ 0x18038D96C (--1CProjectionManager@@UEAA@XZ.c)
 */

CProjectionManager *__fastcall CProjectionManager::`scalar deleting destructor'(CProjectionManager *this, char a2)
{
  CProjectionManager::~CProjectionManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
