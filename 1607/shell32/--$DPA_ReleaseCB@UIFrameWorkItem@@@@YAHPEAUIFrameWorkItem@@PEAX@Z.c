/*
 * XREFs of ??$DPA_ReleaseCB@UIFrameWorkItem@@@@YAHPEAUIFrameWorkItem@@PEAX@Z @ 0x18011D8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFrameWorkItem@@UEAAKXZ @ 0x18011C5F0 (-Release@CFrameWorkItem@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DPA_ReleaseCB<IFrameWorkItem>(CFrameWorkItem *p, void *pData)
{
  void (*v2)(void); // rax

  if ( p )
  {
    v2 = *(void (**)(void))(*(_QWORD *)p + 16LL);
    if ( (char *)v2 == (char *)CFrameWorkItem::Release )
      CFrameWorkItem::Release(p);
    else
      v2();
  }
  return 1LL;
}
