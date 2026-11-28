/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18018EA64
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x1802DA900 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 *     ?GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1802DADB0 (-GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1802DBB30 (-GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1802DBC40 (-GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x1802DDDF0 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x1801CAC80 (-WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x1802DC234 (-Initialize@CAutoplayHandlerList@@QEAAJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x1802DDAD0 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x1802DE40C (-_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x1802DE670 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z @ 0x1802DF244 (-_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z.c)
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z @ 0x1802DF308 (-_GetRecommendedApp@@YAJPEBGPEAPEAG@Z.c)
 *     ?_IsEventHandlerInList@@YAHPEBGAEBV?$CDPACoTaskMem@G@@@Z @ 0x1802DFD84 (-_IsEventHandlerInList@@YAHPEBGAEBV-$CDPACoTaskMem@G@@@Z.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::_GetAutoplayHandlerList(
        CAutoplayDeviceHandler *this,
        int a2,
        struct _FILETIME *a3,
        struct IAutoplayHandlerList **ppv)
{
  unsigned __int16 *v5; // rdi
  _DWORD *v8; // r15
  HRESULT v9; // ebx
  const unsigned __int16 *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rax
  int v14; // r9d
  unsigned __int16 *v15; // rcx
  __int64 v16; // rdx
  unsigned __int16 v17; // ax
  __int64 v18; // r9
  __int64 v19; // rdi
  __int64 v20; // rbx
  _DWORD *v21; // rax
  __int64 v22; // rax
  _DWORD *v23; // rax
  _DWORD *v24; // rax
  int *v25; // rax
  int v26; // edi
  int v27; // r14d
  int v28; // esi
  unsigned __int16 *v30; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v34[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID fmtid; // [rsp+70h] [rbp-90h] BYREF
  DEVPROPID pid; // [rsp+80h] [rbp-80h]
  int v37; // [rsp+84h] [rbp-7Ch]
  __int64 v38; // [rsp+88h] [rbp-78h]
  int v39; // [rsp+90h] [rbp-70h]
  int v40; // [rsp+98h] [rbp-68h]
  int v41; // [rsp+A0h] [rbp-60h]
  int v42; // [rsp+A8h] [rbp-58h]
  unsigned __int16 v43[13]; // [rsp+B0h] [rbp-50h] BYREF
  OLECHAR sz[43]; // [rsp+CAh] [rbp-36h] BYREF
  unsigned __int16 v45[264]; // [rsp+120h] [rbp+20h] BYREF

  v30 = (unsigned __int16 *)ppv;
  *ppv = 0LL;
  v5 = (unsigned __int16 *)ppv;
  v8 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &CAutoplayHandlerList::`vftable';
    *((_QWORD *)v8 + 2) = 0LL;
    v9 = CAutoplayHandlerList::Initialize((CAutoplayHandlerList *)v8);
    if ( v9 < 0 )
    {
LABEL_63:
      CAutoplayHandlerList::Release((CAutoplayHandlerList *)v8);
      return (unsigned int)v9;
    }
    if ( *((_DWORD *)this + 144) )
      v10 = (const unsigned __int16 *)*((_QWORD *)this + 73);
    else
      v10 = (const unsigned __int16 *)((char *)this + 48);
    if ( *((_DWORD *)this + 143) )
    {
      v11 = *((_QWORD *)this + 73);
      pid = DEVPKEY_DeviceContainer_ExperienceId.pid;
      v37 = 0;
      fmtid = DEVPKEY_DeviceContainer_ExperienceId.fmtid;
      v38 = 0LL;
      if ( (int)DevGetObjectProperties(2LL, v11, 4LL, 1LL) >= 0 )
      {
        v12 = v32;
        if ( (_DWORD)pv == 1 && *(_DWORD *)(v32 + 16) == 89 )
        {
          v13 = *(_QWORD *)v32 - *(_QWORD *)&DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data1;
          if ( *(_QWORD *)v32 == *(_QWORD *)&DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data1 )
            v13 = *(_QWORD *)(v32 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data4;
          if ( !v13 && *(_DWORD *)(v32 + 32) == 13 )
          {
            memset_0(v43, 0, 0x68uLL);
            v14 = 0;
            v15 = v43;
            v16 = 52LL;
            while ( v16 != -2147483594 )
            {
              v17 = *(unsigned __int16 *)((char *)v15 + (char *)L"ExperienceID:" - (char *)v43);
              if ( !v17 )
                break;
              *v15++ = v17;
              if ( !--v16 )
              {
                --v15;
                v14 = -2147024774;
                break;
              }
            }
            *v15 = 0;
            if ( v14 >= 0 && StringFromGUID2(*(const GUID *const *)(v12 + 40), sz, 39) >= 0 )
              _AddEventHandlerToList((struct CAutoplayHandlerList *)v8, v43, v10, 0, a2, a3);
          }
        }
        DevFreeObjectProperties((unsigned int)pv);
      }
    }
    if ( *((_DWORD *)this + 142) )
    {
      _AddEventHandlerToList((struct CAutoplayHandlerList *)v8, *((const unsigned __int16 **)this + 5), v10, 0, a2, a3);
LABEL_47:
      _AddHandlerToList((struct CAutoplayHandlerList *)v8, L"MSTakeNoAction", v10, 0, a2, a3, 0LL);
      if ( a2 )
        _AddHandlerToList((struct CAutoplayHandlerList *)v8, L"MSPromptEachTime", v10, 0, a2, a3, 0LL);
      if ( (int)_GetRecommendedApp(*((const unsigned __int16 **)this + 73), &v30) >= 0 )
      {
        _AddHandlerToList((struct CAutoplayHandlerList *)v8, v30, v10, 0, a2, a3, 0LL);
        CoTaskMemFree(v30);
      }
      v9 = QISearch(v8, &stru_180500620, &GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, (void **)v5);
      if ( v9 >= 0 && !a2 )
      {
        v23 = (_DWORD *)*((_QWORD *)this + 74);
        if ( !v23 || !*v23 )
        {
          v24 = (_DWORD *)*((_QWORD *)this + 75);
          if ( !v24 || !*v24 )
          {
            v25 = (int *)*((_QWORD *)v8 + 2);
            if ( v25 )
              v26 = *v25;
            else
              v26 = 0;
            v27 = v8[6];
            v28 = v8[7];
            if ( v26 > 0 || v28 )
            {
              fmtid.Data1 = 0;
              memset_0(fmtid.Data4, 0, 0x38uLL);
              WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)&fmtid, (const unsigned __int16 *)this + 24);
              LODWORD(v38) = v26;
              pid = 1;
              v40 = v27;
              v39 = 1;
              v42 = v28;
              v41 = 1;
              WinSqmAddToStream(0LL, 5131LL, 4LL, &fmtid);
            }
          }
        }
      }
      goto LABEL_63;
    }
    v34[0] = 0LL;
    if ( (int)QuerySourceCreateFromKey(
                -2147483646LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\DeviceHandlers",
                0LL,
                &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                v34) >= 0 )
    {
      v18 = *((_QWORD *)this + 2);
      v32 = 0LL;
      v33 = 0LL;
      if ( (int)StringCchPrintfW(v45, 260LL, L"%s\\EventHandlers\\DeviceArrival", v18) >= 0
        && (*(int (__fastcall **)(__int64, unsigned __int16 *, __int64 *))(*(_QWORD *)v34[0] + 80LL))(v34[0], v45, &v32) >= 0
        && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 24LL))(v32, &v33) >= 0 )
      {
        *(_QWORD *)&fmtid.Data1 = 0LL;
        *(_QWORD *)fmtid.Data4 = 0LL;
        CAutoplayDeviceHandler::_GetInterfaceGUID(this, &fmtid);
        v19 = *(_QWORD *)fmtid.Data4;
        v20 = *(_QWORD *)&fmtid.Data1;
        while ( 1 )
        {
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v33 + 24LL))(v33, 1LL, &pv) )
          {
            v5 = v30;
            break;
          }
          v21 = (_DWORD *)*((_QWORD *)this + 74);
          if ( (!v21 || !*v21 || (unsigned int)_IsEventHandlerInList((LPCWCH)pv))
            && !(unsigned int)_IsEventHandlerInList((LPCWCH)pv) )
          {
            if ( a2
              || (*(int (__fastcall **)(__int64, _QWORD, LPVOID, struct _GUID *))(*(_QWORD *)v32 + 48LL))(
                   v32,
                   0LL,
                   pv,
                   &fmtid) < 0 )
            {
              fmtid = GUID_NULL;
LABEL_42:
              _AddEventHandlerToList((struct CAutoplayHandlerList *)v8, (const unsigned __int16 *)pv, v10, 0, a2, a3);
              goto LABEL_43;
            }
            v22 = v20 - *(_QWORD *)&fmtid.Data1;
            if ( v20 == *(_QWORD *)&fmtid.Data1 )
              v22 = v19 - *(_QWORD *)fmtid.Data4;
            if ( !v22 )
              goto LABEL_42;
          }
LABEL_43:
          CoTaskMemFree(pv);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v33);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v32);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v34);
    goto LABEL_47;
  }
  return 2147942414LL;
}
