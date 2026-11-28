/*
 * XREFs of ?OnCancelled@COperationStatusTile@@UEAAXXZ @ 0x18035E420
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     Template_qq @ 0x1800DC60C (Template_qq.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x18035D348 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x18036B9B4 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x18036C398 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x18036C7E8 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 */

void __fastcall COperationStatusTile::OnCancelled(COperationStatusTile *this)
{
  COperationStatusTile *v1; // rbx
  __int64 v3; // rcx
  COperationStatusTile *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (COperationStatusTile *)((char *)this - 56);
  v4 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v4) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_qq(v3, &OperationManager_Cancelled_Info, *((_DWORD *)this + 39), *((_DWORD *)this + 38));
    COperationStatusTile::_SetIndeterminateMode(v1, 0);
    COperationStatusTile::_SetCancelButtonEnabled(v1, 0);
    COperationStatusTile::_SetPauseButtonEnabled(v1, 0);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &OperationManager_TileCancelled_Info);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 37) + 80LL))(*((_QWORD *)this + 37));
  }
  COperationStatusTile::Release(v4);
}
