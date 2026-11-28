/*
 * XREFs of ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x1800597D0
 * Callers:
 *     CPermanentDeleteCommand_CreateInstance @ 0x18000D490 (CPermanentDeleteCommand_CreateInstance.c)
 *     CRecycleCommand_CreateInstance @ 0x18000D550 (CRecycleCommand_CreateInstance.c)
 *     CRibbonDeleteCommand_CreateInstance @ 0x1800595C0 (CRibbonDeleteCommand_CreateInstance.c)
 *     ?Release@CRibbonDeleteCommand@@WBA@EAAKXZ @ 0x1801B4820 (-Release@CRibbonDeleteCommand@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z @ 0x180059780 (--_GCRibbonDeleteCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CRibbonDeleteCommand::Release(CRibbonDeleteCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CRibbonDeleteCommand::`scalar deleting destructor'(this, 1);
  return v1;
}
