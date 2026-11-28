/*
 * XREFs of ?OnFrameAnimated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x180346940
 * Callers:
 *     <none>
 * Callees:
 *     Template_qq @ 0x18028E614 (Template_qq.c)
 */

ULONG __fastcall COperationStatusTile::OnFrameAnimated(__int64 a1, int a2)
{
  ULONG result; // eax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    return Template_qq(a1, &OperationManager_TileAnimation_Frame_Updated_Info, *(_DWORD *)(a1 + 516), a2);
  return result;
}
