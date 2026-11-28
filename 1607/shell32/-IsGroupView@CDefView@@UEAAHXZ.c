/*
 * XREFs of ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800B4460
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B7160 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x1800B8590 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180159BBC (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18015B2E4 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?IsViewSorted@CDefView@@UEAAHXZ @ 0x18015B900 (-IsViewSorted@CDefView@@UEAAHXZ.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x18015CE0C (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x180257050 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x18025717C (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z @ 0x1800C3154 (-IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::IsGroupView(CDefView *this)
{
  __int64 v1; // rcx
  unsigned int IsGrouped; // ebx
  struct IResultShape *v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 104);
  IsGrouped = 0;
  v4 = 0LL;
  if ( v1
    && (*(int (__fastcall **)(__int64, GUID *, struct IResultShape **))(*(_QWORD *)v1 + 24LL))(
         v1,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v4) >= 0 )
  {
    IsGrouped = IResultShape_IsGrouped(v4);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v4);
  return IsGrouped;
}
