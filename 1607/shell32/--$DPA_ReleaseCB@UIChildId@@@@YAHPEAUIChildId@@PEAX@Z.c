/*
 * XREFs of ??$DPA_ReleaseCB@UIChildId@@@@YAHPEAUIChildId@@PEAX@Z @ 0x18013F150
 * Callers:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DPA_ReleaseCB<IChildId>(void *p, void *pData)
{
  if ( p )
    (*(void (__fastcall **)(void *, void *))(*(_QWORD *)p + 16LL))(p, pData);
  return 1LL;
}
