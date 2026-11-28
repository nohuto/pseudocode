/*
 * XREFs of ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803CCA80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180051D98 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ICI2ICIX @ 0x18007B014 (ICI2ICIX.c)
 *     ShellExecuteExW @ 0x180096F40 (ShellExecuteExW.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C4AEC (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C4B94 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800C4CA8 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800C4CF4 (--1-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ICIX2SEI @ 0x1802D9C60 (ICIX2SEI.c)
 *     ?StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ @ 0x1803CCF24 (-StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ.c)
 *     OpenStoreQueryByExtension @ 0x1803CDA30 (OpenStoreQueryByExtension.c)
 */

__int64 __fastcall COpenWithMenu::InvokeCommand(COpenWithMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // edi
  const CHAR *lpVerb; // rcx
  __int64 v6; // r8
  LPCSTR v7; // rcx
  int v8; // eax
  int v9; // ebx
  _DWORD *v10; // rcx
  int v11; // ebx
  IUnknown *v12; // rbx
  signed int LastError; // eax
  __int64 v15; // [rsp+30h] [rbp-D0h]
  HLOCAL hMem; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  LPCCH v19[14]; // [rsp+C0h] [rbp-40h] BYREF
  volatile signed __int32 *v20[40]; // [rsp+130h] [rbp+30h] BYREF

  LODWORD(v19[0]) = 104;
  v4 = -2147024882;
  memset_0((char *)v19 + 4, 0, 0x64uLL);
  lpVerb = a2->lpVerb;
  if ( (((unsigned __int64)lpVerb & 0xFFFFFFFFFFFF0000uLL) == 0 || !StrCmpICA(lpVerb, "openas"))
    && (int)ICI2ICIX(a2, v19, &hMem) >= 0 )
  {
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v20,
      (__int64)"OpenWithMenuInvokeCommand");
    v20[0] = (volatile signed __int32 *)&OpenWithTelemetry::OpenWithMenuInvokeCommand::`vftable';
    OpenWithTelemetry::OpenWithMenuInvokeCommand::StartActivity((OpenWithTelemetry::OpenWithMenuInvokeCommand *)v20);
    v7 = a2->lpVerb;
    v8 = v7 && ((unsigned __int64)v7 & 0xFFFFFFFFFFFF0000uLL) == 0 && (_WORD)v7 == 1;
    if ( v7 && ((unsigned __int64)v7 & 0xFFFFFFFFFFFF0000uLL) == 0 && v8 != 1 )
    {
      v9 = (unsigned __int16)v7;
      v10 = (_DWORD *)*((_QWORD *)this + 9);
      v11 = v9 - 2;
      if ( v10 )
        LODWORD(v10) = *v10;
      if ( v11 < (int)v10 )
      {
        _Fire_CommandHandlerInvokeTelemetry(16480, 0, v6, 2, *((_QWORD *)this + 10), *((IUnknown **)this + 3), 1);
        v12 = *(IUnknown **)g_pfn_DPA_GetPtr(*((HDPA *)this + 9), v11);
        IUnknown_SetSite(v12, (IUnknown *)this + 4);
        v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))v12->lpVtbl[2].Release)(v12, *((_QWORD *)this + 11));
        IUnknown_SetSite(v12, 0LL);
        v8 = 2;
      }
    }
    if ( v8 )
    {
      if ( v8 == 1 )
        v4 = OpenStoreQueryByExtension(*((_QWORD *)this + 3), *((_QWORD *)this + 10));
    }
    else
    {
      LODWORD(v15) = 1;
      _Fire_CommandHandlerInvokeTelemetry(12387, 0, v6, 2, *((_QWORD *)this + 10), *((IUnknown **)this + 3), v15);
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      v4 = ICIX2SEI((__int64)v19, &pExecInfo);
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
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v20,
      v4);
    v20[0] = (volatile signed __int32 *)&OpenWithTelemetry::OpenWithMenuInvokeCommand::`vftable';
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v20);
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v20);
  }
  return (unsigned int)v4;
}
