/*
 * XREFs of ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800846C0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x1800888F8 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x18021A2E8 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x18021A8E4 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?IsViewSorted@CDefView@@UEAAHXZ @ 0x1802ACF40 (-IsViewSorted@CDefView@@UEAAHXZ.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1802B7B14 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802B7FC4 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1802B8AC4 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z @ 0x1800CC374 (-IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::IsGroupView(CDefView *this)
{
  __int64 v1; // rsi
  unsigned int IsGrouped; // edi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 104);
  IsGrouped = 0;
  *(_QWORD *)SecuritySet = 0LL;
  if ( v1
    && (*(int (__fastcall **)(__int64, GUID *, BOOL *))(*(_QWORD *)v1 + 24LL))(
         v1,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         SecuritySet) >= 0 )
  {
    IsGrouped = IResultShape_IsGrouped(*(struct IResultShape **)SecuritySet);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return IsGrouped;
}
