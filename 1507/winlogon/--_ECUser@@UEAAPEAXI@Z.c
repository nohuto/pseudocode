/*
 * XREFs of ??_ECUser@@UEAAPEAXI@Z @ 0x14000BB90
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C8E0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x14000B9F4 (-CleanUp@CUser@@AEAAXXZ.c)
 *     ??1CDataStoreObject@@MEAA@XZ @ 0x14000EDB8 (--1CDataStoreObject@@MEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x140028174 (--3@YAXPEAX@Z.c)
 */

HANDLE *__fastcall CUser::`vector deleting destructor'(HANDLE *this, char a2)
{
  *this = &CUser::`vftable';
  CUser::CleanUp(this);
  CDataStoreObject::~CDataStoreObject((CDataStoreObject *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
