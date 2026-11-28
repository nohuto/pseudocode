/*
 * XREFs of ?Release@CAutomationCM@@UEAAKXZ @ 0x180398300
 * Callers:
 *     ?Release@CAutomationCM@@W7EAAKXZ @ 0x18017C270 (-Release@CAutomationCM@@W7EAAKXZ.c)
 *     ?Release@CAutomationCM@@WBA@EAAKXZ @ 0x18017C280 (-Release@CAutomationCM@@WBA@EAAKXZ.c)
 *     ?Release@CAutomationCM@@WBI@EAAKXZ @ 0x18017C290 (-Release@CAutomationCM@@WBI@EAAKXZ.c)
 *     ?Release@CAutomationCM@@WCA@EAAKXZ @ 0x18017C2A0 (-Release@CAutomationCM@@WCA@EAAKXZ.c)
 *     CAutomationCM_CreateInstance @ 0x180398350 (CAutomationCM_CreateInstance.c)
 * Callees:
 *     ??_GCAutomationCM@@AEAAPEAXI@Z @ 0x180397D24 (--_GCAutomationCM@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutomationCM::Release(CAutomationCM *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CAutomationCM::`scalar deleting destructor'(this);
  return v1;
}
