/*
 * XREFs of ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180339DC0
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x180023500 (ShellExecuteExW.c)
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ICI2ICIX @ 0x1800B7130 (ICI2ICIX.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1800D2378 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801A73B8 (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ??1?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801A745C (--1-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801A751C (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801A8434 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ICIX2SEI @ 0x18022A760 (ICIX2SEI.c)
 *     ?StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ @ 0x18033A2B0 (-StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ.c)
 *     OpenStoreQueryByExtension @ 0x18033AE94 (OpenStoreQueryByExtension.c)
 */

__int64 __fastcall COpenWithMenu::InvokeCommand(COpenWithMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // edi
  const CHAR *lpVerb; // rcx
  LPCSTR v6; // rdx
  __int64 v7; // r8
  int v8; // ecx
  _DWORD *v9; // rax
  int v10; // ebx
  IUnknown *v11; // rbx
  signed int LastError; // eax
  __int64 v14; // [rsp+30h] [rbp-D0h]
  HLOCAL hMem; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  PCSTR v18[14]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v19[40]; // [rsp+130h] [rbp+30h] BYREF

  LODWORD(v18[0]) = 104;
  v4 = -2147024882;
  memset_0((char *)v18 + 4, 0, 0x64uLL);
  lpVerb = a2->lpVerb;
  if ( ((unsigned __int64)lpVerb < 0x10000 || !StrCmpICA(lpVerb, "openas")) && (int)ICI2ICIX(a2, v18, &hMem) >= 0 )
  {
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v19,
      (__int64)"OpenWithMenuInvokeCommand");
    v19[0] = &OpenWithTelemetry::OpenWithMenuInvokeCommand::`vftable';
    OpenWithTelemetry::OpenWithMenuInvokeCommand::StartActivity((OpenWithTelemetry::OpenWithMenuInvokeCommand *)v19);
    v6 = a2->lpVerb;
    v7 = 65534LL;
    v8 = (unsigned __int64)(v6 - 1) <= 0xFFFE && (_WORD)v6 == 1;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFE && v8 != 1 )
    {
      v9 = (_DWORD *)*((_QWORD *)this + 9);
      v10 = (unsigned __int16)v6 - 2;
      if ( v9 )
        LODWORD(v9) = *v9;
      if ( v10 < (int)v9 )
      {
        _Fire_CommandHandlerInvokeTelemetry(
          16480,
          0,
          65534LL,
          2,
          *((_QWORD *)this + 10),
          *((struct IUnknown **)this + 3),
          1);
        v11 = *(IUnknown **)g_pfn_DPA_GetPtr(*((HDPA *)this + 9), v10);
        IUnknown_SetSite(
          v11,
          (IUnknown *)(((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
        v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))v11->lpVtbl[2].Release)(v11, *((_QWORD *)this + 11));
        IUnknown_SetSite(v11, 0LL);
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
      LODWORD(v14) = 1;
      _Fire_CommandHandlerInvokeTelemetry(12387, 0, v7, 2, *((_QWORD *)this + 10), *((struct IUnknown **)this + 3), v14);
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      v4 = ICIX2SEI((__int64)v18, &pExecInfo);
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
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v19, v4);
    v19[0] = &OpenWithTelemetry::OpenWithMenuInvokeCommand::`vftable';
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v19);
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v19);
  }
  return (unsigned int)v4;
}
