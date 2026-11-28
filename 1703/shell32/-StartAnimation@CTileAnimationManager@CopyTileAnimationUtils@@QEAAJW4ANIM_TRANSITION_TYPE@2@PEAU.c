/*
 * XREFs of ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z @ 0x1803D0764
 * Callers:
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1802AD6B0 (-_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?StartAnimation@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1803D0818 (-StartAnimation@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1803D0888 (-UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ @ 0x1803D0A8C (-_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ.c)
 *     ?_InitProgressAnimationElements@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAUTILE_ANIMATION_DATA@2@@Z @ 0x1803D0AB4 (-_InitProgressAnimationElements@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAUTILE_ANIM.c)
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z @ 0x1803D0B84 (-_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_T.c)
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimationManager::StartAnimation(
        __int64 a1,
        unsigned int a2,
        struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *a3,
        __int64 a4)
{
  ULONGLONG TickCount64; // rsi
  int inited; // ebx

  TickCount64 = GetTickCount64();
  inited = CopyTileAnimationUtils::CTileAnimationManager::_InitProgressAnimationElements(
             (CopyTileAnimationUtils::CTileAnimationManager *)a1,
             a3);
  if ( inited < 0
    || (inited = CopyTileAnimationUtils::CTileAnimationManager::_PrepareAnimationStartup(a1, a2, a4), inited < 0)
    || (inited = CopyTileAnimationUtils::CTileAnimator::StartAnimation(
                   *(CopyTileAnimationUtils::CTileAnimator **)a1,
                   TickCount64),
        inited < 0)
    || ((***(void (__fastcall ****)(_QWORD, _QWORD, __int64))(a1 + 24))(
          *(_QWORD *)(a1 + 24),
          a2,
          *(_QWORD *)(a1 + 8) + 80LL),
        inited = CopyTileAnimationUtils::CTileAnimationManager::UpdateAnimationFrame(
                   (CopyTileAnimationUtils::CTileAnimationManager *)a1,
                   TickCount64),
        inited < 0) )
  {
    CopyTileAnimationUtils::CTileAnimationManager::_Cleanup((CopyTileAnimationUtils::CTileAnimationManager *)a1);
  }
  return (unsigned int)inited;
}
