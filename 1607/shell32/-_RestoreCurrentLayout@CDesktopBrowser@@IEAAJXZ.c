/*
 * XREFs of ?_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ @ 0x1804B0968
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800CB804 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A9E40 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18026E808 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ??1RestoreIconLayoutActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1804AF640 (--1RestoreIconLayoutActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@RestoreIconLayoutActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x1804AFB44 (-StartActivity@RestoreIconLayoutActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?Stop@RestoreIconLayoutActivity@DesktopIconLayoutTelemetry@@QEAAXHH@Z @ 0x1804AFC10 (-Stop@RestoreIconLayoutActivity@DesktopIconLayoutTelemetry@@QEAAXHH@Z.c)
 *     ?_SuspendResumeViewPositionTracking@CDesktopBrowser@@IEAAX_N@Z @ 0x1804B0E54 (-_SuspendResumeViewPositionTracking@CDesktopBrowser@@IEAAX_N@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_RestoreCurrentLayout(CDesktopBrowser *this)
{
  __int64 v2; // rdx
  PVOID Ptr; // rsi
  unsigned int v4; // ebx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  int v6; // eax
  int *v7; // rax
  int v8; // ebx
  int v9; // ebp
  _QWORD *ItemPtr; // rax
  int v11; // r8d
  __int64 v13[2]; // [rsp+30h] [rbp-168h] BYREF
  _QWORD v14[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  *((_BYTE *)this + 304) = 0;
  wil::ActivityBase<DesktopIconLayoutLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"RestoreIconLayoutActivity");
  v14[0] = &DesktopIconLayoutTelemetry::RestoreIconLayoutActivity::`vftable';
  DesktopIconLayoutTelemetry::RestoreIconLayoutActivity::StartActivity((DesktopIconLayoutTelemetry::RestoreIconLayoutActivity *)v14);
  if ( !*((_QWORD *)this + 20) )
  {
    v2 = 1528LL;
LABEL_5:
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)0x80004005LL);
    goto LABEL_21;
  }
  Ptr = g_pfn_DPA_GetPtr(**((HDPA **)this + 37), *(int *)(*((_QWORD *)this + 37) + 8LL));
  if ( !Ptr )
  {
    v2 = 1531LL;
    goto LABEL_5;
  }
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 20);
  v13[0] = 0LL;
  v6 = (**v5)(v5, &GUID_88e39e80_3578_11cf_ae69_08002b2e1262, v13);
  v4 = v6;
  if ( v6 >= 0 )
  {
    CDesktopBrowser::_SuspendResumeViewPositionTracking(this, 0);
    v7 = (int *)*((_QWORD *)Ptr + 1);
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    v9 = 0;
    if ( v8 <= 0 )
    {
LABEL_14:
      SHTraceSQMCount(&Shell32_CDesktopBrowser_DesktopIconLayoutRestore_Count, 3355);
      if ( *(_QWORD *)Ptr )
        v11 = **(_DWORD **)Ptr;
      else
        v11 = 0;
      DesktopIconLayoutTelemetry::RestoreIconLayoutActivity::Stop(
        (DesktopIconLayoutTelemetry::RestoreIconLayoutActivity *)v14,
        *(_DWORD *)(*((_QWORD *)this + 37) + 8LL),
        v11);
      v4 = 0;
    }
    else
    {
      while ( 1 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)Ptr + 1), v9);
        if ( !ItemPtr )
          break;
        (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v13[0] + 152LL))(
          v13[0],
          *ItemPtr,
          0x80000000LL,
          ItemPtr + 1);
        if ( ++v9 >= v8 )
          goto LABEL_14;
      }
      v4 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x608,
        (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)0x80004005LL);
    }
    CDesktopBrowser::_SuspendResumeViewPositionTracking(this, 1);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5FE,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v6);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v13);
LABEL_21:
  DesktopIconLayoutTelemetry::RestoreIconLayoutActivity::~RestoreIconLayoutActivity((DesktopIconLayoutTelemetry::RestoreIconLayoutActivity *)v14);
  return v4;
}
