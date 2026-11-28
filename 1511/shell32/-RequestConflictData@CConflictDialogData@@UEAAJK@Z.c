/*
 * XREFs of ?RequestConflictData@CConflictDialogData@@UEAAJK@Z @ 0x1804743D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_dD @ 0x18023A024 (WPP_SF_dD.c)
 *     ?_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x180479618 (-_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z.c)
 */

__int64 __fastcall CConflictDialogData::RequestConflictData(CConflictDialogData *this, unsigned int a2)
{
  int v3; // ebx

  if ( *((_BYTE *)this + 44) )
  {
    v3 = CConflictDialogData::_ScheduleWorkItem(this, 0LL, a2);
    if ( v3 >= 0 )
      return (unsigned int)v3;
  }
  else
  {
    v3 = -2147483634;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
    WPP_SF_dD(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x62u,
      (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
      a2);
  return (unsigned int)v3;
}
