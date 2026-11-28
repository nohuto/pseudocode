/*
 * XREFs of ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x180100E70
 * Callers:
 *     COpenControlPanel_CreateInstance @ 0x180100930 (COpenControlPanel_CreateInstance.c)
 *     ?Release@CPlayExecute@@UEAAKXZ @ 0x180100D90 (-Release@CPlayExecute@@UEAAKXZ.c)
 *     ?Release@CExecuteCommandBase@@WBA@EAAKXZ @ 0x180112460 (-Release@CExecuteCommandBase@@WBA@EAAKXZ.c)
 *     ?Release@CExecuteCommandBase@@WBI@EAAKXZ @ 0x180112470 (-Release@CExecuteCommandBase@@WBI@EAAKXZ.c)
 *     ?Release@CExecuteCommandBase@@WCA@EAAKXZ @ 0x180112480 (-Release@CExecuteCommandBase@@WCA@EAAKXZ.c)
 *     CPlayCommandExecute_CreateInstance @ 0x180227830 (CPlayCommandExecute_CreateInstance.c)
 *     CEmptyRecycleBinExecute_CreateInstance @ 0x1802BEBF0 (CEmptyRecycleBinExecute_CreateInstance.c)
 *     CDiscImageMountVerb_CreateInstance @ 0x18032A010 (CDiscImageMountVerb_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteCommandBase::Release(CExecuteCommandBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (*(void (__fastcall **)(CExecuteCommandBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
