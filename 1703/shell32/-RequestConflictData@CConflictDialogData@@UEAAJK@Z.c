/*
 * XREFs of ?RequestConflictData@CConflictDialogData@@UEAAJK@Z @ 0x1803E3F30
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Dd @ 0x1801B91AC (WPP_SF_Dd.c)
 *     ?_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x1803E8F00 (-_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z.c)
 */

__int64 __fastcall CConflictDialogData::RequestConflictData(CConflictDialogData *this, unsigned int a2)
{
  signed int v3; // ebx

  v3 = *((_BYTE *)this + 44) == 0 ? 0x8000000E : 0;
  if ( *((_BYTE *)this + 44) )
    v3 = CConflictDialogData::_ScheduleWorkItem(this, 0LL, a2);
  if ( v3 < 0
    && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x62u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, a2);
  }
  return (unsigned int)v3;
}
