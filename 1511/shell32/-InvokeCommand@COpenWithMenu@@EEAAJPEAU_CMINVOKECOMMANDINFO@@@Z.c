/*
 * XREFs of ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803BD950
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18006E22C (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800ABDA4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x1800AE1DC (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ICI2ICIX @ 0x1800C994C (ICI2ICIX.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     ShellExecuteExW @ 0x180117A40 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ICIX2SEI @ 0x18027AF40 (ICIX2SEI.c)
 *     ?StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ @ 0x1803BDDB0 (-StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ.c)
 *     OpenStoreQueryByExtension @ 0x1803BE8F4 (OpenStoreQueryByExtension.c)
 */

__int64 __fastcall COpenWithMenu::InvokeCommand(COpenWithMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // ebx
  const CHAR *lpVerb; // rcx
  struct OpenWithTelemetry *v6; // rax
  __int64 v7; // r8
  LPCSTR v8; // rcx
  int v9; // eax
  int v10; // edi
  _DWORD *v11; // rcx
  int v12; // edi
  IUnknown *v13; // rdi
  signed int LastError; // eax
  __int64 v16; // [rsp+30h] [rbp-D0h]
  HLOCAL hMem; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v21[104]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v22[40]; // [rsp+130h] [rbp+30h] BYREF

  v20 = 104LL;
  v4 = -2147024882;
  memset_0(v21, 0, 0x60uLL);
  lpVerb = a2->lpVerb;
  if ( (((unsigned __int64)lpVerb & 0xFFFFFFFFFFFF0000uLL) == 0 || !StrCmpICA(lpVerb, "openas"))
    && (int)ICI2ICIX(a2, (LPCCH *)&v20, &hMem) >= 0 )
  {
    v6 = OpenWithTelemetry::Instance();
    wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
      (__int64)v22,
      *((_QWORD *)v6 + 1),
      (__int64)"OpenWithMenuInvokeCommand");
    v22[0] = &OpenWithTelemetry::OpenWithMenuInvokeCommand::`vftable';
    OpenWithTelemetry::OpenWithMenuInvokeCommand::StartActivity((OpenWithTelemetry::OpenWithMenuInvokeCommand *)v22);
    v8 = a2->lpVerb;
    v9 = v8 && ((unsigned __int64)v8 & 0xFFFFFFFFFFFF0000uLL) == 0 && (_WORD)v8 == 1;
    if ( v8 && ((unsigned __int64)v8 & 0xFFFFFFFFFFFF0000uLL) == 0 && v9 != 1 )
    {
      v10 = (unsigned __int16)v8;
      v11 = (_DWORD *)*((_QWORD *)this + 9);
      v12 = v10 - 2;
      if ( v11 )
        LODWORD(v11) = *v11;
      if ( v12 < (int)v11 )
      {
        _Fire_CommandHandlerInvokeTelemetry(16480, 0, v7, 2, *((_QWORD *)this + 10), *((_QWORD *)this + 3), 1);
        v13 = *(IUnknown **)g_pfn_DPA_GetPtr(*((HDPA *)this + 9), v12);
        IUnknown_SetSite(v13, (IUnknown *)this + 4);
        v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))v13->lpVtbl[2].Release)(v13, *((_QWORD *)this + 11));
        IUnknown_SetSite(v13, 0LL);
        v9 = 2;
      }
    }
    if ( v9 )
    {
      if ( v9 == 1 )
        v4 = OpenStoreQueryByExtension(*((_QWORD *)this + 3), *((_QWORD *)this + 10));
    }
    else
    {
      LODWORD(v16) = 1;
      _Fire_CommandHandlerInvokeTelemetry(12387, 0, v7, 2, *((_QWORD *)this + 10), *((_QWORD *)this + 3), v16);
      pExecInfo.fMask = 0;
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.hwnd, 0, 0x68uLL);
      v4 = ICIX2SEI((__int64)&v20, &pExecInfo);
      if ( v4 >= 0 )
      {
        v4 = SHGetIDListFromObject(*((IUnknown **)this + 10), &ppidl);
        if ( v4 >= 0 )
        {
          pExecInfo.lpIDList = ppidl;
          pExecInfo.lpVerb = L"OpenWithSetDefaultOn";
          pExecInfo.lpClass = L"Unknown";
          pExecInfo.fMask = pExecInfo.fMask & 0xF77EFFFA | 0x8800005;
          pExecInfo.hInstApp = (HINSTANCE)((char *)this + 32);
          if ( ShellExecuteExW(&pExecInfo) )
          {
            v4 = 0;
          }
          else
          {
            LastError = GetLastError();
            v4 = LastError;
            if ( LastError > 0 )
              v4 = (unsigned __int16)LastError | 0x80070000;
          }
          CoTaskMemFree(ppidl);
        }
      }
    }
    LocalFree(hMem);
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v22, v4);
    v22[0] = &OpenWithTelemetry::OpenWithMenuInvokeCommand::`vftable';
    wil::ActivityBase<1,35184372088832,5>::Destroy(v22);
    wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v22);
  }
  return (unsigned int)v4;
}
