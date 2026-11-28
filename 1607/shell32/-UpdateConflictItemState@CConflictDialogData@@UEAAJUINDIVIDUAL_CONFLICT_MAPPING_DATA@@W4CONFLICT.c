/*
 * XREFs of ?UpdateConflictItemState@CConflictDialogData@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180473B60
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Dd @ 0x1803B9FFC (WPP_SF_Dd_ea_1803B9FFC.c)
 *     ?UpdateSingleConflictResponse@@YA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x180473FEC (-UpdateSingleConflictResponse@@YA-AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DA.c)
 *     WPP_SF_DsDD @ 0x180477E10 (WPP_SF_DsDD.c)
 */

__int64 __fastcall CConflictDialogData::UpdateConflictItemState(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v6; // eax
  CDefView *v8; // r10
  unsigned int v9; // ebx
  unsigned __int64 v10; // rdx
  const char *v11; // r8
  int updated; // eax
  __int64 v13; // r10
  __int64 v14; // r11

  v6 = a2;
  v8 = WPP_GLOBAL_Control;
  v9 = 0;
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v10 = HIDWORD(a2);
    v11 = "true";
    if ( !(_DWORD)v10 )
      v11 = "false";
    WPP_SF_DsDD(*((_QWORD *)WPP_GLOBAL_Control + 2), v10, (_DWORD)v11, v6, (__int64)v11, a3, a4);
    v6 = a2;
    v8 = WPP_GLOBAL_Control;
  }
  if ( *(_BYTE *)(a1 + 44) )
  {
    if ( ((unsigned __int8)a3 & (unsigned __int8)(a3 - 1) & 3) == 0
      && (a3 & 3) != 0
      && a4 - 1 <= 1
      && v6 < *(_DWORD *)(a1 + 64) )
    {
      updated = UpdateSingleConflictResponse(*(unsigned int *)(*(_QWORD *)(a1 + 56) + 4LL * v6), a3, a4, HIDWORD(a2));
      *(_DWORD *)(v13 + 4 * v14) = updated;
      return v9;
    }
    v9 = -2147024809;
  }
  else
  {
    v9 = -2147483634;
  }
  if ( v8 != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
    WPP_SF_Dd(*((_QWORD *)v8 + 2), 0x65u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, v6);
  return v9;
}
