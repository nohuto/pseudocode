/*
 * XREFs of SHAppBarMessage @ 0x1800AC5B0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ??$?0W4AppBarMessage@AppBarTelemetry@@@AddRemoveAppBar@AppBarTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAW4AppBarMessage@1@@Z @ 0x1800AC84C (--$-0W4AppBarMessage@AppBarTelemetry@@@AddRemoveAppBar@AppBarTelemetry@@AEAA@U-$integral_constan.c)
 *     ??4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800AC8FC (--4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ @ 0x1800AC97C (--1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800AC9A4 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800ACBEC (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?CopyIn@@YAPEAXPEAXHK@Z @ 0x18021D118 (-CopyIn@@YAPEAXPEAXHK@Z.c)
 *     ?CopyOut@@YAHPEAX0HK@Z @ 0x18021D198 (-CopyOut@@YAHPEAX0HK@Z.c)
 */

UINT_PTR __stdcall SHAppBarMessage(DWORD dwMessage, PAPPBARDATA pData)
{
  LRESULT v4; // rsi
  HWND WindowW; // r15
  unsigned int hWnd; // eax
  RECT rc; // xmm0
  int v8; // edx
  __int64 v9; // rdx
  char v10; // r14
  HWND v11; // rcx
  DWORD v12; // r8d
  int v13; // r8d
  UINT_PTR result; // rax
  RECT v15; // xmm0
  DWORD v16[4]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v17[320]; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v19; // [rsp+174h] [rbp+74h]
  UINT message; // [rsp+178h] [rbp+78h]
  UINT uEdge; // [rsp+17Ch] [rbp+7Ch]
  RECT v22; // [rsp+180h] [rbp+80h]
  LPARAM v23; // [rsp+190h] [rbp+90h]
  DWORD v24; // [rsp+198h] [rbp+98h]
  HANDLE hData; // [rsp+1A0h] [rbp+A0h]
  DWORD dwProcessId; // [rsp+1A8h] [rbp+A8h] BYREF
  LPARAM lParam; // [rsp+1B0h] [rbp+B0h] BYREF
  int v28; // [rsp+1B8h] [rbp+B8h]
  int *v29; // [rsp+1C0h] [rbp+C0h]
  _QWORD v30[40]; // [rsp+1D0h] [rbp+D0h] BYREF

  v4 = 0LL;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || pData->cbSize > 0x30 )
    return v4;
  hWnd = (unsigned int)pData->hWnd;
  rc = pData->rc;
  hData = 0LL;
  v19 = hWnd;
  message = pData->uCallbackMessage;
  uEdge = pData->uEdge;
  v23 = pData->lParam;
  v22 = rc;
  v18 = 40;
  v24 = dwMessage;
  GetWindowThreadProcessId(WindowW, &dwProcessId);
  lParam = 0LL;
  v29 = &v18;
  v28 = 64;
  if ( dwMessage < 2
    || dwMessage > 3 && dwMessage != 5
    || (result = (UINT_PTR)CopyIn(&v18, v8, dwProcessId), (hData = (HANDLE)result) != 0LL) )
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v30);
    v30[0] = &AppBarTelemetry::AddRemoveAppBar::`vftable';
    if ( dwMessage >= 2 )
    {
      v10 = 0;
    }
    else
    {
      v16[0] = dwMessage;
      v10 = 1;
      AppBarTelemetry::AddRemoveAppBar::AddRemoveAppBar(v17, v9, v16);
      AppBarTelemetry::AddRemoveAppBar::operator=(v30, v17);
      AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar((AppBarTelemetry::AddRemoveAppBar *)v17);
      v11 = pData->hWnd;
      if ( v11 )
      {
        if ( dwMessage )
          v12 = 2;
        else
          v12 = 1;
        ChangeWindowMessageFilterEx(v11, message, v12, 0LL);
      }
    }
    v4 = SendMessageW(WindowW, 0x4Au, (WPARAM)pData->hWnd, (LPARAM)&lParam);
    if ( v4 )
      ResultFromKnownLastError();
    if ( hData )
    {
      if ( (unsigned int)CopyOut(hData, &v18, v13, dwProcessId) )
      {
        v15 = v22;
        pData->hWnd = (HWND)v19;
        pData->uCallbackMessage = message;
        pData->uEdge = uEdge;
        pData->lParam = v23;
        pData->rc = v15;
      }
      else
      {
        v4 = 0LL;
      }
    }
    if ( v10 )
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((AppBarTelemetry::AddRemoveAppBar *)v30);
    AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar((AppBarTelemetry::AddRemoveAppBar *)v30);
    return v4;
  }
  return result;
}
