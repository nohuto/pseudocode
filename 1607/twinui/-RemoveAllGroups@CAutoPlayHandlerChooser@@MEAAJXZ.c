/*
 * XREFs of ?RemoveAllGroups@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x1802E3030
 * Callers:
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x1802E9B84 (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::RemoveAllGroups(CAutoPlayHandlerChooser *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  do
    (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 112LL))(this, v2++);
  while ( (unsigned __int64)(int)v2 < 6 );
  return 0LL;
}
