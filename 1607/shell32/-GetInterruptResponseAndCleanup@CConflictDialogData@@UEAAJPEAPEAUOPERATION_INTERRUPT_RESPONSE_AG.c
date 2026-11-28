/*
 * XREFs of ?GetInterruptResponseAndCleanup@CConflictDialogData@@UEAAJPEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x180470A20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x18027ADA4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     ?_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x180476C18 (-_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z.c)
 */

__int64 __fastcall CConflictDialogData::GetInterruptResponseAndCleanup(
        CConflictDialogData *this,
        struct OPERATION_INTERRUPT_RESPONSE_AGGREGATED **a2)
{
  bool v4; // cf
  unsigned int v5; // ebx
  _DWORD *v6; // rax

  *a2 = 0LL;
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x68u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids);
  *((_BYTE *)this + 37) = 0;
  CConflictDialogData::_ScheduleWorkItem((char *)this - 8, 2LL, 0LL);
  v4 = *((_BYTE *)this + 36) != 0;
  *((_BYTE *)this + 36) = 0;
  v5 = v4 ? 0 : 0x8000000E;
  if ( v4 - 1 >= 0 )
  {
    v6 = CoTaskMemAlloc(0x18uLL);
    if ( v6 )
    {
      v5 = 0;
      v6[4] = *((_DWORD *)this + 14);
      *v6 = *((_DWORD *)this + 10);
      *((_QWORD *)v6 + 1) = *((_QWORD *)this + 6);
      *((_QWORD *)this + 5) = 0LL;
      *((_QWORD *)this + 6) = 0LL;
      *((_QWORD *)this + 7) = 0LL;
      *a2 = (struct OPERATION_INTERRUPT_RESPONSE_AGGREGATED *)v6;
      return v5;
    }
    v5 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x69u, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, v5);
  return v5;
}
