/*
 * XREFs of ??$DPA_ReleaseCB@UIUnknown@@@@YAHPEAUIUnknown@@PEAX@Z @ 0x180056480
 * Callers:
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 * Callees:
 *     ?Release@LegacyInterruptSource@@UEAAKXZ @ 0x180059D70 (-Release@LegacyInterruptSource@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DPA_ReleaseCB<IUnknown>(LegacyInterruptSource *p, void *pData)
{
  void (*v2)(void); // rax

  if ( p )
  {
    v2 = *(void (**)(void))(*(_QWORD *)p + 16LL);
    if ( (char *)v2 == (char *)LegacyInterruptSource::Release )
      LegacyInterruptSource::Release(p);
    else
      v2();
  }
  return 1LL;
}
