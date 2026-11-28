/*
 * XREFs of OpenStoreQueryByExtension @ 0x18033AE94
 * Callers:
 *     ?InvokeSearchStoreCommand@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180221340 (-InvokeSearchStoreCommand@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180339DC0 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180023500 (ShellExecuteExW.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1800D2378 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall OpenStoreQueryByExtension(struct IUnknown *a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned __int16 *v7; // rcx
  int v8; // edi
  unsigned __int16 v9; // ax
  int v11; // eax
  unsigned int v12; // edi
  signed int Error; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-128h] BYREF
  unsigned __int16 v15[72]; // [rsp+B0h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  _Fire_CommandHandlerInvokeTelemetry(12388, 0, a3, 2, a2, a1, 1);
  v5 = 0;
  v6 = 65LL;
  v7 = v15;
  v8 = 0;
  while ( v6 != -2147483581 )
  {
    v9 = *(unsigned __int16 *)((char *)v7 + (char *)L"ms-windows-store:Assoc?fileext=" - (char *)v15);
    if ( !v9 )
      break;
    *v7++ = v9;
    if ( !--v6 )
    {
      --v7;
      v8 = -2147024774;
      break;
    }
  }
  *v7 = 0;
  if ( v8 >= 0 )
  {
    if ( a3 == -2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F,
        (__int64)"shell\\shell32\\openwithmenu.cpp",
        (const char *)0x80004005LL);
      return 2147500037LL;
    }
    else
    {
      v11 = StringCchCatW(v15, 65LL, (char *)(a3 + 2));
      v12 = v11;
      if ( v11 >= 0 )
      {
        pExecInfo.cbSize = 112;
        memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
        pExecInfo.nShow = 1;
        pExecInfo.lpFile = v15;
        pExecInfo.fMask = 0x8000000;
        pExecInfo.hInstApp = (HINSTANCE)a1;
        if ( !ShellExecuteExW(&pExecInfo) )
        {
          Error = ResultFromKnownLastError();
          v5 = Error;
          if ( Error < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x79,
              (__int64)"shell\\shell32\\openwithmenu.cpp",
              (const char *)(unsigned int)Error);
        }
        return v5;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x70,
          (__int64)"shell\\shell32\\openwithmenu.cpp",
          (const char *)(unsigned int)v11);
        return v12;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x6B,
      (__int64)"shell\\shell32\\openwithmenu.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
}
