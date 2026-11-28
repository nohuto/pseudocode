/*
 * XREFs of ?Release@CUserAssist@@UEAAKXZ @ 0x1800C4F30
 * Callers:
 *     CUserAssist_CreateInstance @ 0x180087A10 (CUserAssist_CreateInstance.c)
 *     ?CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z @ 0x180087A90 (-CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x180091404 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ?Release@CUserAssist@@W7EAAKXZ @ 0x18011DE10 (-Release@CUserAssist@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCUserAssist@@EEAAPEAXI@Z @ 0x180455E50 (--_GCUserAssist@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CUserAssist::Release(CUserAssist *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CUserAssist::`scalar deleting destructor'(this, 1u);
  return v1;
}
