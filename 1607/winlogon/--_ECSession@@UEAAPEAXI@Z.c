/*
 * XREFs of ??_ECSession@@UEAAPEAXI@Z @ 0x14001BDC0
 * Callers:
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005FB4 (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ??1CSession@@UEAA@XZ @ 0x14001D5E8 (--1CSession@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x14002B000 (--3@YAXPEAX@Z.c)
 */

CSession *__fastcall CSession::`vector deleting destructor'(CSession *this, char a2)
{
  CSession::~CSession(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
