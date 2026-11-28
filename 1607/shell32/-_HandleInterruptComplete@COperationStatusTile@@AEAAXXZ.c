/*
 * XREFs of ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x180349B30
 * Callers:
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x180346D80 (-OnInterruptingComplete@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x180164BA4 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z @ 0x1803445BC (--$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z.c)
 *     ??$s_CallSinksAdaptor@V_lambda_5c1b4b37e1ca1062a2a46d72ef3635b9_@@@?$CEventSource@UIOperationStatusSink@@@@CAXPEAUIOperationStatusSink@@PEBV_lambda_5c1b4b37e1ca1062a2a46d72ef3635b9_@@@Z @ 0x1803446E4 (--$s_CallSinksAdaptor@V_lambda_5c1b4b37e1ca1062a2a46d72ef3635b9_@@@-$CEventSource@UIOperationSta.c)
 *     ?ReleaseConflictInterfaces@ConflictItemTile@@QEAAXXZ @ 0x180347548 (-ReleaseConflictInterfaces@ConflictItemTile@@QEAAXXZ.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180347C7C (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Co.c)
 *     Template_q @ 0x1804060E0 (Template_q.c)
 */

void __fastcall COperationStatusTile::_HandleInterruptComplete(COperationStatusTile *this)
{
  int v1; // ebp
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rdi
  unsigned __int16 v5; // ax
  __int64 v6; // rcx
  unsigned __int16 v7; // ax
  __int64 v8; // rcx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  ConflictItemTile *v11; // rax
  unsigned __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rsi
  COperationStatusTile *i; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 52);
  v3 = StrToID(L"eltInterruptPane");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 19), v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v5 = StrToID(L"eltConfirmationInterrupt");
    if ( DirectUI::Element::FindDescendent(Descendent, v5) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        goto LABEL_9;
      Template_q(v6, &OperationManager_ConfirmationFinished_Info, *((unsigned int *)this + 24));
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v7 = StrToID(L"eltConflictInterrupt");
      if ( DirectUI::Element::FindDescendent(Descendent, v7) )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          Template_q(v8, &OperationManager_ConflictFinished_Info, *((unsigned int *)this + 24));
      }
    }
  }
LABEL_9:
  v9 = StrToID(L"IdTileDecideForEach");
  v10 = DirectUI::Element::FindDescendent(Descendent, v9);
  v11 = (ConflictItemTile *)element_cast<ConflictItemTile>((__int64)v10);
  if ( v11 )
    ConflictItemTile::ReleaseConflictInterfaces(v11);
  v12 = 0LL;
  for ( i = this; v12 < *((_QWORD *)this + 14); ++v12 )
  {
    v13 = *((_QWORD *)this + 13);
    v14 = *(_QWORD *)(v13 + 8 * v12);
    if ( v14 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14 + 8LL))(*(_QWORD *)(v13 + 8 * v12));
      CEventSource<IOperationStatusSink>::s_CallSinksAdaptor<_lambda_5c1b4b37e1ca1062a2a46d72ef3635b9_>(
        v14,
        (__int64)&i);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  if ( (unsigned int)(v1 - 8) > 2 && (int)COperationStatusTile::_StartAnimation((__int64)this, 3u) < 0 )
    COperationStatusTile::_CompleteSwitchFromInterrupt((DirectUI::Element **)this, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 47));
  *((_QWORD *)this + 47) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 40LL))(*((_QWORD *)this + 44));
}
