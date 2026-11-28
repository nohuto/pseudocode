/*
 * XREFs of ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x180014CA0
 * Callers:
 *     CPermanentDeleteCommand_CreateInstance @ 0x180014990 (CPermanentDeleteCommand_CreateInstance.c)
 *     CRibbonDeleteCommand_CreateInstance @ 0x180014A40 (CRibbonDeleteCommand_CreateInstance.c)
 *     CRecycleCommand_CreateInstance @ 0x180014AF0 (CRecycleCommand_CreateInstance.c)
 *     ?Release@CRibbonDeleteCommand@@WBA@EAAKXZ @ 0x180114B30 (-Release@CRibbonDeleteCommand@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z @ 0x180014C50 (--_GCRibbonDeleteCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CRibbonDeleteCommand::Release(CRibbonDeleteCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CRibbonDeleteCommand::`scalar deleting destructor'(this, 1);
  return v1;
}
