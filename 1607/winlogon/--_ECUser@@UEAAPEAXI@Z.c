/*
 * XREFs of ??_ECUser@@UEAAPEAXI@Z @ 0x140017890
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020A80 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x1400176D0 (-CleanUp@CUser@@AEAAXXZ.c)
 *     ??3@YAXPEAX@Z @ 0x14002B000 (--3@YAXPEAX@Z.c)
 */

CUser *__fastcall CUser::`vector deleting destructor'(CUser *this, char a2)
{
  bool v4; // zf

  *(_QWORD *)this = &CUser::`vftable';
  CUser::CleanUp((HANDLE *)this);
  v4 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v4 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
