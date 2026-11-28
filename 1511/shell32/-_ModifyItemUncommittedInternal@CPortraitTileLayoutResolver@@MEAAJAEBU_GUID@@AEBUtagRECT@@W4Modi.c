/*
 * XREFs of ?_ModifyItemUncommittedInternal@CPortraitTileLayoutResolver@@MEAAJAEBU_GUID@@AEBUtagRECT@@W4ModificationOperation@@@Z @ 0x1805BDA40
 * Callers:
 *     <none>
 * Callees:
 *     ?_ModifyItemUncommittedInternal@CItemLayoutResolver@@MEAAJAEBU_GUID@@AEBUtagRECT@@W4ModificationOperation@@@Z @ 0x1805C3220 (-_ModifyItemUncommittedInternal@CItemLayoutResolver@@MEAAJAEBU_GUID@@AEBUtagRECT@@W4Modification.c)
 */

__int64 __fastcall CPortraitTileLayoutResolver::_ModifyItemUncommittedInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 result; // rax

  if ( (unsigned int)(a4 - 2) > 1 )
    *(_BYTE *)(*(_QWORD *)(a1 + 256) + 28LL) = 0;
  result = CItemLayoutResolver::_ModifyItemUncommittedInternal();
  *(_BYTE *)(*(_QWORD *)(a1 + 256) + 28LL) = 1;
  return result;
}
