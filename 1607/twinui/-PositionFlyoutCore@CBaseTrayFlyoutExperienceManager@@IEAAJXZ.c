/*
 * XREFs of ?PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IEAAJXZ @ 0x18037EAD8
 * Callers:
 *     ?HandleInputHostVisibilityChanged@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18037D6BC (-HandleInputHostVisibilityChanged@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISP.c)
 *     ?OnViewPropertiesChanging@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18037E6C0 (-OnViewPropertiesChanging@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@.c)
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x18037E990 (-PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CalculateFlyoutPosition@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@PEAU2@@Z @ 0x18037CEA4 (-CalculateFlyoutPosition@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@PEAU2@@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::PositionFlyoutCore(struct tagRECT *this)
{
  HMONITOR v2; // rax
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  struct tagRECT v10; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( this[28].left <= 0 || this[28].top <= 0 )
    return 0LL;
  *(_QWORD *)&v10.left = 0LL;
  *(_QWORD *)&v10.right = 0LL;
  v2 = MonitorFromRect(this + 25, 1u);
  v3 = (*(__int64 (__fastcall **)(struct tagRECT *, HMONITOR, struct tagRECT *, LONG *))(*(_QWORD *)&this->left + 80LL))(
         this,
         v2,
         &v10,
         &this[23].right);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 674LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  v3 = CBaseTrayFlyoutExperienceManager::CalculateFlyoutPosition((SIZE *)this, &v10, this + 27);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 677LL;
    goto LABEL_5;
  }
  v7 = *(_QWORD *)&this[6].left;
  if ( !v7 )
    return 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v7 + 32LL))(v7, this + 27);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2AA,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
