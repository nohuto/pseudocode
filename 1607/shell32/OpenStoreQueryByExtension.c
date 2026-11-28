/*
 * XREFs of OpenStoreQueryByExtension @ 0x1803CDA30
 * Callers:
 *     ?InvokeSearchStoreCommand@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802D1120 (-InvokeSearchStoreCommand@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803CCA80 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180051D98 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ShellExecuteExW @ 0x180096F40 (ShellExecuteExW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall OpenStoreQueryByExtension(IUnknown *a1, __int64 a2, __int64 a3)
{
  int Error; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-118h] BYREF
  unsigned __int16 v11[72]; // [rsp+B0h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  _Fire_CommandHandlerInvokeTelemetry(12388, 0, a3, 2, a2, a1, 1);
  Error = StringCchCopyW((char *)v11, 65LL, (char *)L"ms-windows-store:Assoc?fileext=");
  v6 = Error;
  if ( Error < 0 )
  {
    v7 = 107LL;
LABEL_11:
    v8 = (unsigned int)Error;
    goto LABEL_12;
  }
  if ( a3 == -2 )
  {
    v6 = -2147467259;
    v7 = (unsigned int)(a3 + 113);
    v8 = 2147500037LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\openwithmenu.cpp",
      (const char *)v8);
    return v6;
  }
  Error = StringCchCatW(v11, 65LL, (char *)(a3 + 2));
  v6 = Error;
  if ( Error < 0 )
  {
    v7 = 112LL;
    goto LABEL_11;
  }
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.nShow = 1;
  pExecInfo.lpFile = v11;
  pExecInfo.fMask = 0x8000000;
  pExecInfo.hInstApp = (HINSTANCE)a1;
  if ( ShellExecuteExW(&pExecInfo) )
  {
    return 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v6 = Error;
    if ( Error < 0 )
    {
      v7 = 121LL;
      goto LABEL_11;
    }
  }
  return v6;
}
