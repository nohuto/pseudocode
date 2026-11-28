/*
 * XREFs of ?_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ @ 0x18041F6E4
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18007828C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801ACCB8 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?_SuspendResumeViewPositionTracking@CDesktopBrowser@@IEAAX_N@Z @ 0x18041FDFC (-_SuspendResumeViewPositionTracking@CDesktopBrowser@@IEAAX_N@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_RestoreCurrentLayout(CDesktopBrowser *this)
{
  bool v1; // zf
  __int64 v3; // rdx
  unsigned int v4; // ebx
  PVOID Ptr; // rsi
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  int v7; // eax
  int *v8; // rax
  int v9; // ebx
  int v10; // ebp
  _QWORD *ItemPtr; // rax
  __int64 v13; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *((_QWORD *)this + 20) == 0LL;
  *((_BYTE *)this + 304) = 0;
  if ( v1 )
  {
    v3 = 1459LL;
LABEL_3:
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)0x80004005LL);
    return v4;
  }
  Ptr = g_pfn_DPA_GetPtr(**((HDPA **)this + 37), *(int *)(*((_QWORD *)this + 37) + 8LL));
  if ( !Ptr )
  {
    v3 = 1462LL;
    goto LABEL_3;
  }
  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 20);
  v13 = 0LL;
  v7 = (**v6)(v6, &GUID_88e39e80_3578_11cf_ae69_08002b2e1262, &v13);
  v4 = v7;
  if ( v7 >= 0 )
  {
    CDesktopBrowser::_SuspendResumeViewPositionTracking(this, 0);
    v8 = (int *)*((_QWORD *)Ptr + 1);
    if ( v8 )
      v9 = *v8;
    else
      v9 = 0;
    v10 = 0;
    if ( v9 <= 0 )
    {
LABEL_14:
      SHTraceSQMCount(&Shell32_CDesktopBrowser_DesktopIconLayoutRestore_Count, 3355);
      v4 = 0;
    }
    else
    {
      while ( 1 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)Ptr + 1), v10);
        if ( !ItemPtr )
          break;
        (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v13 + 152LL))(
          v13,
          *ItemPtr,
          0x80000000LL,
          ItemPtr + 1);
        if ( ++v10 >= v9 )
          goto LABEL_14;
      }
      v4 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5C3,
        (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)0x80004005LL);
    }
    CDesktopBrowser::_SuspendResumeViewPositionTracking(this, 1);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x5B9,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v7);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  return v4;
}
