/*
 * XREFs of ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x180346C20
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801604B4 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ @ 0x1801645B4 (-_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x180164BA4 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x180196ED4 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_qq @ 0x18028E614 (Template_qq.c)
 *     ?EnterInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1803454B8 (-EnterInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180347E78 (-_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x18034CEE0 (-_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z.c)
 */

void __fastcall COperationStatusTile::OnInterrupting(COperationStatusTile *this)
{
  DirectUI::Element **v1; // rbx
  __int64 v3; // rcx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  int v6; // eax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rsi
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  CopyTileAnimationUtils *v11; // rcx
  struct DirectUI::Element *v12; // r8
  struct DirectUI::Element *v13; // r8
  COperationStatusTile *v14; // [rsp+30h] [rbp+8h] BYREF

  v1 = (DirectUI::Element **)((char *)this - 56);
  v14 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v14) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_qq(v3, &OperationManager_Interrupted_Info, *((_DWORD *)this + 39), *((_DWORD *)this + 38));
    v4 = StrToID(L"eltInterruptPane");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 12), v4);
    v6 = DirectUI::Element::Add(Descendent, *((struct DirectUI::Element **)this + 38));
    *((_QWORD *)this + 38) = 0LL;
    if ( v6 >= 0 )
    {
      if ( *((_BYTE *)this + 472) )
      {
        v7 = StrToID(L"eltRegularTile");
        v8 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 12), v7);
        v9 = StrToID(L"eltInterruptPane");
        v10 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 12), v9);
        LOBYTE(v11) = 1;
        if ( CopyTileAnimationUtils::ShowAnimationElement(v11, v10, v12) >= 0 )
          CopyTileAnimationUtils::ShowAnimationElement(0LL, v8, v13);
        COperationStatusTile::_ExecuteOnDisplay(v1);
      }
      if ( (int)COperationStatusTile::_StartAnimation((__int64)v1, 2u) < 0 )
        COperationStatusTile::_CompleteSwitchToInterrupt((COperationStatusTile *)v1, 0LL);
      COperationStatusTileProgressTimer::_SuspendCore(*((_QWORD *)this + 15), 0LL);
      COperationStatusTileRateChart::EnterInterruptedMode(*((COperationStatusTileRateChart **)this + 14));
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 37) + 40LL))(*((_QWORD *)this + 37));
    }
  }
  COperationStatusTile::Release(v14);
}
