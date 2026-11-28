/*
 * XREFs of ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x1800EA970
 * Callers:
 *     COpenControlPanel_CreateInstance @ 0x1800EA430 (COpenControlPanel_CreateInstance.c)
 *     ?Release@CPlayExecute@@UEAAKXZ @ 0x1800EA810 (-Release@CPlayExecute@@UEAAKXZ.c)
 *     ?Release@CExecuteCommandBase@@WBA@EAAKXZ @ 0x180112A40 (-Release@CExecuteCommandBase@@WBA@EAAKXZ.c)
 *     ?Release@CExecuteCommandBase@@WBI@EAAKXZ @ 0x180112A50 (-Release@CExecuteCommandBase@@WBI@EAAKXZ.c)
 *     ?Release@CExecuteCommandBase@@WCA@EAAKXZ @ 0x180112A60 (-Release@CExecuteCommandBase@@WCA@EAAKXZ.c)
 *     CPlayCommandExecute_CreateInstance @ 0x1802293A0 (CPlayCommandExecute_CreateInstance.c)
 *     CEmptyRecycleBinExecute_CreateInstance @ 0x1802BCB20 (CEmptyRecycleBinExecute_CreateInstance.c)
 *     CDiscImageMountVerb_CreateInstance @ 0x180327A30 (CDiscImageMountVerb_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteCommandBase::Release(CExecuteCommandBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (*(void (__fastcall **)(CExecuteCommandBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
