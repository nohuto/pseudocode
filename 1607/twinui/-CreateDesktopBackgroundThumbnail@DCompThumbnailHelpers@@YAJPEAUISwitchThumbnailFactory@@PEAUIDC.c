/*
 * XREFs of ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x1800165A4
 * Callers:
 *     ?_CreateDesktopBackgroundThumbnail@CMultitaskingViewFrameElement@@AEAAJAEBUCRect@Geometry@@PEAPEAUIDCompThumbnail@@@Z @ 0x180015270 (-_CreateDesktopBackgroundThumbnail@CMultitaskingViewFrameElement@@AEAAJAEBUCRect@Geometry@@PEAPE.c)
 *     ?CreateDesktopThumbnail@TabletModeCoverWindow@@AEAAJXZ @ 0x18005A664 (-CreateDesktopThumbnail@TabletModeCoverWindow@@AEAAJXZ.c)
 *     ?_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x1804324B0 (-_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x180540408 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CDropFeedback@@QEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@@Z @ 0x18055A058 (-RuntimeClassInitialize@CDropFeedback@@QEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP.c)
 * Callees:
 *     ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ADCC0 (-CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
        DCompThumbnailHelpers *this,
        struct ISwitchThumbnailFactory *a2,
        struct IDCompThumbnail *a3,
        const struct tagSIZE *a4,
        struct tagSIZE *a5)
{
  HWND ShellWindow; // rax
  HWND v10; // rsi
  int v11; // r10d
  LONG v12; // edx
  __int64 v13; // rax
  int v14; // r8d
  __int64 (__fastcall *v15)(CSwitchThumbnailFactory *__hidden, struct IDCompThumbnail *, HWND, unsigned int, const struct tagSIZE *, struct tagRECT *, const struct _GUID *, void **); // r10
  int v16; // eax
  unsigned int v17; // ebx
  unsigned __int64 v19; // rdi
  __int64 v20; // rbx
  DWORD SysColor; // eax
  int v22; // eax
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  GUID *v25; // [rsp+20h] [rbp-E0h]
  struct tagRECT v26; // [rsp+58h] [rbp-A8h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-98h] BYREF
  _WORD pvParam[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  *a5 = 0LL;
  memset_0(pvParam, 0, 0x208uLL);
  SystemParametersInfoW(0x73u, 0x104u, pvParam, 0);
  if ( pvParam[0] )
  {
    ShellWindow = GetShellWindow();
    v10 = ShellWindow;
    if ( ShellWindow )
    {
      Rect = 0LL;
      GetWindowRect(ShellWindow, &Rect);
      v11 = *((_DWORD *)a3 + 1);
      v12 = *((_DWORD *)a3 + 2) - Rect.left;
      v13 = *(_QWORD *)this;
      v14 = *((_DWORD *)a3 + 3);
      v26.left = *(_DWORD *)a3 - Rect.left;
      v26.top = v11 - Rect.top;
      v15 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *__hidden, struct IDCompThumbnail *, HWND, unsigned int, const struct tagSIZE *, struct tagRECT *, const struct _GUID *, void **))(v13 + 64);
      v26.right = v12;
      v26.bottom = v14 - Rect.top;
      LODWORD(v25) = (_DWORD)a4;
      if ( v15 == CSwitchThumbnailFactory::CreateThumbnail )
        v16 = CSwitchThumbnailFactory::CreateThumbnail(
                this,
                a2,
                v10,
                0,
                a4,
                &v26,
                &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                (void **)a5);
      else
        v16 = ((__int64 (__fastcall *)(DCompThumbnailHelpers *, struct ISwitchThumbnailFactory *, HWND, _QWORD))v15)(
                this,
                a2,
                v10,
                0LL);
      v17 = v16;
      if ( v16 >= 0 )
        return v17;
      v24 = 270LL;
    }
    else
    {
      v17 = -2147019873;
      v24 = 255LL;
    }
    v23 = v17;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"Shell\\twinui\\DCompThumbnailFactory\\inc\\DCompThumbnailHelpers.h",
      (const char *)v23,
      (int)v25);
    return v17;
  }
  if ( a4 )
    v19 = (unsigned __int64)*a4;
  else
    v19 = __PAIR64__(*((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1), *((_DWORD *)a3 + 2) - *(_DWORD *)a3);
  v20 = *(_QWORD *)this;
  SysColor = GetSysColor(1);
  v25 = &GUID_47267895_a4f8_4012_9e98_087c619e7cfc;
  v22 = (*(__int64 (__fastcall **)(DCompThumbnailHelpers *, struct ISwitchThumbnailFactory *, _QWORD, unsigned __int64))(v20 + 96))(
          this,
          a2,
          SysColor,
          v19);
  v17 = v22;
  if ( v22 < 0 )
  {
    v23 = (unsigned int)v22;
    v24 = 251LL;
    goto LABEL_16;
  }
  return v17;
}
