/*
 * XREFs of ?Release@COpenCommand@@UEAAKXZ @ 0x1800109E0
 * Callers:
 *     ?Release@COpenCommand@@WBA@EAAKXZ @ 0x1801B47C0 (-Release@COpenCommand@@WBA@EAAKXZ.c)
 *     ?Release@COpenCommand@@WBI@EAAKXZ @ 0x1801B47D0 (-Release@COpenCommand@@WBI@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenCommand::Release(COpenCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (*(void (__fastcall **)(COpenCommand *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
