/*
 * XREFs of ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x1800E456C
 * Callers:
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800E755C (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x1800E763C (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     ?v_WantsEvent@CAnyAlias@@MEAAHJ@Z @ 0x1800E3050 (-v_WantsEvent@CAnyAlias@@MEAAHJ@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800E3F30 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?v_WantsEvent@CRegisteredClient@@MEAAHJ@Z @ 0x1800E50F0 (-v_WantsEvent@CRegisteredClient@@MEAAHJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCollapsingClient::Notify(CCollapsingClient *this, struct CNotifyEvent *a2)
{
  __int64 v4; // rdx
  __int64 (__fastcall *v5)(CAnyAlias *, int); // rax
  int v6; // eax

  v4 = *(unsigned int *)a2;
  v5 = *(__int64 (__fastcall **)(CAnyAlias *, int))(*(_QWORD *)this + 24LL);
  if ( v5 == CRegisteredClient::v_WantsEvent )
  {
    v6 = CRegisteredClient::v_WantsEvent(this, v4);
  }
  else if ( v5 == CAnyAlias::v_WantsEvent )
  {
    v6 = CAnyAlias::v_WantsEvent(this, v4);
  }
  else
  {
    v6 = v5(this, v4);
  }
  if ( v6 )
    CCollapsingClient::_MaybeAddEvent(this, a2);
}
