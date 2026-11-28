/*
 * XREFs of ?Cleanup@CConflictDialogData@@UEAAJXZ @ 0x18046FAB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x18027ADA4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     ?_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x180476C18 (-_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z.c)
 */

__int64 __fastcall CConflictDialogData::Cleanup(CConflictDialogData *this)
{
  bool v2; // cf
  unsigned int v3; // ebx

  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x66u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids);
  *((_BYTE *)this + 37) = 0;
  CConflictDialogData::_ScheduleWorkItem((char *)this - 8, 2LL, 0LL);
  v2 = *((_BYTE *)this + 36) != 0;
  *((_BYTE *)this + 36) = 0;
  v3 = v2 ? 0 : 0x8000000E;
  if ( v2 - 1 < 0
    && WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x67u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, v3);
  }
  return v3;
}
