/*
 * XREFs of ?SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEBURect@Foundation@Windows@@@Z @ 0x18037F270
 * Callers:
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x18037E990 (-PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z @ 0x18037F44C (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?RecalculateClipRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18037EC98 (-RecalculateClipRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::SetTrayItemRect(
        tagRECT *this,
        const struct Windows::Foundation::Rect *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  tagRECT *v7; // rsi
  int v8; // edi
  LANGID ThreadUILanguage_0; // ax
  LONG left; // eax
  LONG v11; // ecx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  int v15; // [rsp+20h] [rbp-58h] BYREF
  RECT v16; // [rsp+28h] [rbp-50h] BYREF
  struct _AppBarData pData; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( *((float *)a2 + 2) >= 1.0 && *((float *)a2 + 3) >= 1.0 )
  {
    this[25].top = (int)*((float *)a2 + 1);
    this[25].left = (int)*(float *)a2;
    this[25].right = (int)(float)(*(float *)a2 + *((float *)a2 + 2));
    this[25].bottom = (int)(float)(*((float *)a2 + 3) + *((float *)a2 + 1));
    goto LABEL_16;
  }
  pData.cbSize = 48;
  memset_0(&pData.hWnd, 0, 0x28uLL);
  if ( !(unsigned int)SHAppBarMessage(5u, &pData) )
  {
    v3 = -2147418113;
    v4 = 724LL;
LABEL_6:
    v5 = v3;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)v5);
    return v3;
  }
  v7 = this + 25;
  if ( !CopyRect(this + 25, &pData.rc) )
  {
    v3 = -2147467259;
    v4 = 725LL;
    goto LABEL_6;
  }
  v8 = this[25].right - v7->left;
  if ( this[25].bottom - this[25].top < v8 )
    v8 = this[25].bottom - this[25].top;
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
    left = v7->left;
  else
    left = this[25].right - v8;
  v11 = this[25].bottom - v8;
  v7->left = left;
  this[25].top = v11;
  this[25].right = v8 + left;
  this[25].bottom = v11 + v8;
LABEL_16:
  v12 = *(_QWORD *)&this[4].left;
  v15 = 0;
  *(_QWORD *)&v16.left = 0LL;
  *(_QWORD *)&v16.right = 0LL;
  if ( v12 )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, RECT *, int *))(*(_QWORD *)v12 + 40LL))(v12, &v16, &v15);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2EB,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        (const char *)(unsigned int)v13);
  }
  v14 = CBaseTrayFlyoutExperienceManager::RecalculateClipRect((__int64)this, &v16, v15);
  v3 = v14;
  if ( v14 < 0 )
  {
    v5 = (unsigned int)v14;
    v4 = 749LL;
    goto LABEL_7;
  }
  return 0LL;
}
