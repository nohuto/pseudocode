/*
 * XREFs of SHAppBarMessage @ 0x180043820
 * Callers:
 *     <none>
 * Callees:
 *     ?StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z @ 0x180043B00 (-StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z.c)
 *     ??4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180043BE0 (--4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ @ 0x180043C68 (--1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180043E44 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP_ea_180043E44.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180043FA8 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CopyIn@@YAPEAXPEAXHK@Z @ 0x1802CCEF0 (-CopyIn@@YAPEAXPEAXHK@Z.c)
 *     ?CopyOut@@YAHPEAX0HK@Z @ 0x1802CCF74 (-CopyOut@@YAHPEAX0HK@Z.c)
 */

UINT_PTR __stdcall SHAppBarMessage(DWORD dwMessage, PAPPBARDATA pData)
{
  LRESULT v4; // rsi
  HWND WindowW; // r15
  unsigned int hWnd; // eax
  RECT rc; // xmm0
  int v8; // edx
  char v9; // r14
  HWND v10; // rcx
  DWORD v11; // r8d
  int v12; // r8d
  UINT_PTR result; // rax
  RECT v14; // xmm0
  _QWORD v15[40]; // [rsp+20h] [rbp-E0h] BYREF
  int v16; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v17; // [rsp+164h] [rbp+64h]
  UINT message; // [rsp+168h] [rbp+68h]
  UINT uEdge; // [rsp+16Ch] [rbp+6Ch]
  RECT v20; // [rsp+170h] [rbp+70h]
  LPARAM v21; // [rsp+180h] [rbp+80h]
  DWORD v22; // [rsp+188h] [rbp+88h]
  HANDLE hData; // [rsp+190h] [rbp+90h]
  DWORD dwProcessId; // [rsp+198h] [rbp+98h] BYREF
  LPARAM lParam; // [rsp+1A0h] [rbp+A0h] BYREF
  int v26; // [rsp+1A8h] [rbp+A8h]
  int *v27; // [rsp+1B0h] [rbp+B0h]
  _QWORD v28[40]; // [rsp+1C0h] [rbp+C0h] BYREF

  v4 = 0LL;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || pData->cbSize > 0x30 )
    return v4;
  hWnd = (unsigned int)pData->hWnd;
  rc = pData->rc;
  hData = 0LL;
  v17 = hWnd;
  message = pData->uCallbackMessage;
  uEdge = pData->uEdge;
  v21 = pData->lParam;
  v20 = rc;
  v16 = 40;
  v22 = dwMessage;
  GetWindowThreadProcessId(WindowW, &dwProcessId);
  lParam = 0LL;
  v27 = &v16;
  v26 = 64;
  if ( dwMessage < 2
    || dwMessage > 3 && dwMessage != 5
    || (result = (UINT_PTR)CopyIn(&v16, v8, dwProcessId), (hData = (HANDLE)result) != 0LL) )
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v28);
    v28[0] = &AppBarTelemetry::AddRemoveAppBar::`vftable';
    if ( dwMessage >= 2 )
    {
      v9 = 0;
    }
    else
    {
      v9 = 1;
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v15);
      v15[0] = &AppBarTelemetry::AddRemoveAppBar::`vftable';
      AppBarTelemetry::AddRemoveAppBar::StartActivity(v15, dwMessage);
      AppBarTelemetry::AddRemoveAppBar::operator=(v28, v15);
      AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar((AppBarTelemetry::AddRemoveAppBar *)v15);
      v10 = pData->hWnd;
      if ( v10 )
      {
        if ( dwMessage )
          v11 = 2;
        else
          v11 = 1;
        ChangeWindowMessageFilterEx(v10, message, v11, 0LL);
      }
    }
    v4 = SendMessageW(WindowW, 0x4Au, (WPARAM)pData->hWnd, (LPARAM)&lParam);
    if ( v4 )
      ResultFromKnownLastError();
    if ( hData )
    {
      if ( (unsigned int)CopyOut(hData, &v16, v12, dwProcessId) )
      {
        v14 = v20;
        pData->hWnd = (HWND)v17;
        pData->uCallbackMessage = message;
        pData->uEdge = uEdge;
        pData->lParam = v21;
        pData->rc = v14;
      }
      else
      {
        v4 = 0LL;
      }
    }
    if ( v9 )
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((AppBarTelemetry::AddRemoveAppBar *)v28);
    AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar((AppBarTelemetry::AddRemoveAppBar *)v28);
    return v4;
  }
  return result;
}
