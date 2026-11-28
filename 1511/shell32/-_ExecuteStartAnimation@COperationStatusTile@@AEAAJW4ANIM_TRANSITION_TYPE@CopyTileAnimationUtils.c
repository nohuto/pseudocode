/*
 * XREFs of ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x180365F4C
 * Callers:
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x18036D468 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_FlashOperationManagerWindow@COperationStatusTile@@AEBAXXZ @ 0x1803662F0 (-_FlashOperationManagerWindow@COperationStatusTile@@AEBAXXZ.c)
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x18036A23C (-_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 *     ?_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z @ 0x18036B0A0 (-_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x18036B9B4 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x18036C7E8 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?ForceAbandonAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x180454148 (-ForceAbandonAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS.c)
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x1804541C8 (-ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATU.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x180454B74 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z @ 0x180454BC4 (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAU.c)
 */

__int64 __fastcall COperationStatusTile::_ExecuteStartAnimation(__int64 a1, unsigned int a2)
{
  int started; // r14d
  __int64 v5; // r15
  _QWORD *v6; // rcx
  unsigned int v7; // ebp
  CopyTileAnimationUtils *v8; // rcx
  struct DirectUI::Element *v9; // r8
  struct DirectUI::Element *v10; // r8
  struct DirectUI::Element *v11; // r8
  struct DirectUI::Element *v12; // r8
  bool v14[112]; // [rsp+20h] [rbp-88h] BYREF

  started = -2147467259;
  memset_0(v14, 0, sizeof(v14));
  if ( a1 )
    v5 = a1 + 24;
  else
    v5 = 0LL;
  if ( (***(unsigned __int8 (__fastcall ****)(_QWORD, _QWORD, __int64))(*(_QWORD *)(a1 + 520) + 32LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 520) + 32LL),
         a2,
         v5) )
  {
    v6 = *(_QWORD **)(a1 + 520);
    if ( *v6 )
      CopyTileAnimationUtils::CTileAnimationManager::ForceCompleteAnimation(v6, 6LL);
    started = COperationStatusTile::_PrepareAnimationData(a1, a2, v14);
    if ( started >= 0 )
    {
      started = CopyTileAnimationUtils::CTileAnimationManager::StartAnimation(*(_QWORD *)(a1 + 520), a2, v14, a1 + 24);
      if ( started < 0 )
      {
        CopyTileAnimationUtils::CTileAnimationManager::ForceAbandonAnimation(*(_QWORD *)(a1 + 520), 8LL);
        LOBYTE(v8) = 1;
        CopyTileAnimationUtils::ShowAnimationElement(v8, v14[8], v9);
        CopyTileAnimationUtils::ShowAnimationElement(0LL, v14[16], v10);
        CopyTileAnimationUtils::ShowAnimationElement(0LL, v14[24], v11);
        CopyTileAnimationUtils::ShowAnimationElement(0LL, v14[40], v12);
        if ( a2 - 3 <= 1 )
        {
          COperationStatusTile::_SetPauseButtonEnabled((COperationStatusTile *)a1, v14[98]);
          COperationStatusTile::_SetCancelButtonEnabled((COperationStatusTile *)a1, v14[99]);
        }
      }
      else
      {
        v7 = a2 - 2;
        if ( v7 )
        {
          if ( v7 == 1 && !*(_BYTE *)(a1 + 528) )
          {
            COperationStatusTile::_RemoveInterruptPane((COperationStatusTile *)a1, 0LL);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 352) + 40LL))(*(_QWORD *)(a1 + 352));
          }
        }
        else
        {
          COperationStatusTile::_FlashOperationManagerWindow((COperationStatusTile *)a1);
        }
      }
    }
  }
  return (unsigned int)started;
}
