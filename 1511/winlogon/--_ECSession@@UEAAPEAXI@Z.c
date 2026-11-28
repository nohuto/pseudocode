/*
 * XREFs of ??_ECSession@@UEAAPEAXI@Z @ 0x140009010
 * Callers:
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140003F1C (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ??1CSession@@UEAA@XZ @ 0x1400097D8 (--1CSession@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x140029228 (--3@YAXPEAX@Z.c)
 */

CSession *__fastcall CSession::`vector deleting destructor'(CSession *this, char a2)
{
  CSession::~CSession(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
