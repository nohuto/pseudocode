/*
 * XREFs of ?ViewAddedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x180146760
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800906E0 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z @ 0x18009D510 (-GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z @ 0x18009F330 (-GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z @ 0x180146858 (-IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualPinnedAppsHandler::ViewAddedInternal(
        VirtualPinnedAppsHandler *this,
        struct IApplicationView *a2)
{
  __int64 (__fastcall *v4)(CWinRTApplicationView *, LPWSTR *); // rax
  int AppUserModelId; // eax
  unsigned int v6; // ebx
  __int64 v8; // r8
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h]
  __int64 v14; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  pv = 0LL;
  v13 = -1LL;
  v14 = -1LL;
  v4 = *(__int64 (__fastcall **)(CWinRTApplicationView *, LPWSTR *))(*(_QWORD *)a2 + 112LL);
  if ( (char *)v4 == (char *)CWin32ApplicationView::GetAppUserModelId )
  {
    AppUserModelId = CWin32ApplicationView::GetAppUserModelId(a2, (unsigned __int16 **)&pv);
  }
  else if ( v4 == CWinRTApplicationView::GetAppUserModelId )
  {
    AppUserModelId = CWinRTApplicationView::GetAppUserModelId(a2, (LPWSTR *)&pv);
  }
  else
  {
    AppUserModelId = v4(a2, (LPWSTR *)&pv);
  }
  v6 = AppUserModelId;
  if ( AppUserModelId == -2147023728 )
    goto LABEL_4;
  if ( AppUserModelId >= 0 )
  {
    if ( VirtualPinnedAppsHandler::IsAppIdPinnedInternal(this, (const unsigned __int16 *)pv) )
    {
      LOBYTE(v8) = 1;
      v11 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, __int64))(**((_QWORD **)this + 7) + 112LL))(
              *((_QWORD *)this + 7),
              a2,
              v8);
      v6 = v11;
      if ( v11 < 0 )
      {
        v10 = 230LL;
LABEL_19:
        v9 = (unsigned int)v11;
        goto LABEL_20;
      }
      v11 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 5) + 184LL))(
              *((_QWORD *)this + 5),
              a2);
      v6 = v11;
      if ( v11 < 0 )
      {
        v10 = 231LL;
        goto LABEL_19;
      }
    }
LABEL_4:
    v6 = 0;
    goto LABEL_5;
  }
  v9 = (unsigned int)AppUserModelId;
  v10 = 226LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
    (const char *)v9);
LABEL_5:
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v13 = 0LL;
  v14 = 0LL;
  return v6;
}
