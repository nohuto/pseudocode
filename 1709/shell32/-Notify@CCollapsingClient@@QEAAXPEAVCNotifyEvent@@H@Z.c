/*
 * XREFs of ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x1800FB9BC
 * Callers:
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800396C4 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 * Callees:
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x180034550 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?v_WantsEvent@CAnyAlias@@MEAAHJ@Z @ 0x180043CA0 (-v_WantsEvent@CAnyAlias@@MEAAHJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCollapsingClient::Notify(CCollapsingClient *this, struct CNotifyEvent *a2)
{
  __int64 v4; // rdx
  __int64 (__fastcall *v5)(CAnyAlias *, int); // rax
  int v6; // eax

  v4 = *(unsigned int *)a2;
  v5 = *(__int64 (__fastcall **)(CAnyAlias *, int))(*(_QWORD *)this + 24LL);
  if ( v5 == CAnyAlias::v_WantsEvent )
    v6 = CAnyAlias::v_WantsEvent(this, v4);
  else
    v6 = v5(this, v4);
  if ( v6 )
    CCollapsingClient::_MaybeAddEvent(this, a2);
}
