/*
 * XREFs of ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x18036A23C
 * Callers:
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x180365F4C (-_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils.c)
 * Callees:
 *     ?_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18036A178 (-_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimatio.c)
 *     ?_PrepareAnimationNotificationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x18036A2CC (-_PrepareAnimationNotificationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAni.c)
 *     ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18036A3B0 (-_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTil.c)
 *     ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18036A4D0 (-_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileA.c)
 *     ?_PrepareAnimationTileClose@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18036A578 (-_PrepareAnimationTileClose@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimation.c)
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationData(
        COperationStatusTile *a1,
        unsigned int a2,
        struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *a3)
{
  unsigned int v6; // r10d
  int v7; // eax

  v6 = -2147467259;
  switch ( a2 )
  {
    case 1u:
      v7 = COperationStatusTile::_PrepareAnimationTileClose(a1, a3);
      break;
    case 2u:
      v7 = COperationStatusTile::_PrepareAnimationSwitchToInterrupt(a1, a3);
      break;
    case 3u:
      v7 = COperationStatusTile::_PrepareAnimationSwitchFromInterrupt(a1, a3);
      break;
    case 4u:
      v7 = COperationStatusTile::_PrepareAnimationChangeMode((DirectUI::Element **)a1, (struct DirectUI::Element **)a3);
      break;
    default:
      return v6;
  }
  v6 = v7;
  if ( v7 >= 0 )
    return (unsigned int)COperationStatusTile::_PrepareAnimationNotificationData(a1, a2, a3);
  return v6;
}
