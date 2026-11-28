/*
 * XREFs of WPP_SF_DDs @ 0x1803E9D74
 * Callers:
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x1803E443C (-SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_C.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1803E496C (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_.c)
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x1803E4CA8 (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFL.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_DDs(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, char a5, __int64 a6)
{
  __int64 v7; // rcx
  int v9; // [rsp+60h] [rbp-18h] BYREF

  v9 = a4;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_BYTE *)(a6 + v7) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, a2, &v9);
}
