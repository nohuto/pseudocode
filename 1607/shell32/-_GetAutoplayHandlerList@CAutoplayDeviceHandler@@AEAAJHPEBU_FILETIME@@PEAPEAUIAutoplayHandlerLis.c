/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180255E2C
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803720B0 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 *     ?GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180372520 (-GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180373280 (-GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803733A0 (-GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x180375330 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x1802876B8 (-WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x18037390C (-Initialize@CAutoplayHandlerList@@QEAAJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x180375000 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x180375978 (-_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180375BE8 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z @ 0x1803767F0 (-_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z.c)
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z @ 0x1803768BC (-_GetRecommendedApp@@YAJPEBGPEAPEAG@Z.c)
 *     ?_IsEventHandlerInList@@YAHPEBGAEBV?$CDPACoTaskMem@G@@@Z @ 0x180377314 (-_IsEventHandlerInList@@YAHPEBGAEBV-$CDPACoTaskMem@G@@@Z.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::_GetAutoplayHandlerList(
        CAutoplayDeviceHandler *this,
        int a2,
        struct _FILETIME *a3,
        struct IAutoplayHandlerList **ppv)
{
  HRESULT v8; // esi
  _DWORD *v9; // rbx
  const unsigned __int16 *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r9
  int *v14; // rax
  int v15; // eax
  __int64 v16; // rax
  _DWORD *v17; // rax
  _DWORD *v19; // rax
  int *v21; // rax
  int v22; // r14d
  int v23; // r12d
  int v24; // r15d
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v28; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v30; // [rsp+60h] [rbp-A0h] BYREF
  DEVPROPKEY v31; // [rsp+70h] [rbp-90h] BYREF
  int v32; // [rsp+84h] [rbp-7Ch]
  __int64 v33; // [rsp+88h] [rbp-78h]
  int v34; // [rsp+90h] [rbp-70h]
  int v35; // [rsp+98h] [rbp-68h]
  int v36; // [rsp+A0h] [rbp-60h]
  int v37; // [rsp+A8h] [rbp-58h]
  unsigned __int16 v38[13]; // [rsp+B0h] [rbp-50h] BYREF
  OLECHAR sz[43]; // [rsp+CAh] [rbp-36h] BYREF
  unsigned __int16 v40[264]; // [rsp+120h] [rbp+20h] BYREF

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v9 )
  {
    v9[2] = 1;
    *(_QWORD *)v9 = &CAutoplayHandlerList::`vftable';
    *((_QWORD *)v9 + 2) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v8 = CAutoplayHandlerList::Initialize((CAutoplayHandlerList *)v9);
    if ( v8 < 0 )
    {
LABEL_66:
      CAutoplayHandlerList::Release((CAutoplayHandlerList *)v9);
      return (unsigned int)v8;
    }
    if ( *((_DWORD *)this + 144) )
      v10 = (const unsigned __int16 *)*((_QWORD *)this + 73);
    else
      v10 = (const unsigned __int16 *)((char *)this + 48);
    if ( *((_DWORD *)this + 143) )
    {
      v11 = *((_QWORD *)this + 73);
      v31 = DEVPKEY_DeviceContainer_ExperienceId;
      v32 = 0;
      v33 = 0LL;
      if ( (int)DevGetObjectProperties(2LL, v11, 4LL, 1LL) >= 0 )
      {
        if ( (_DWORD)pv == 1 && *(_DWORD *)(v27 + 16) == 89 )
        {
          v12 = *(_QWORD *)v27 - *(_QWORD *)&DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data1;
          if ( *(_QWORD *)v27 == *(_QWORD *)&DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data1 )
            v12 = *(_QWORD *)(v27 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data4;
          if ( !v12 && *(_DWORD *)(v27 + 32) == 13 )
          {
            memset_0(v38, 0, 0x68uLL);
            if ( (int)StringCchCopyW((char *)v38, 52LL, (char *)L"ExperienceID:") >= 0
              && StringFromGUID2(*(const GUID *const *)(v27 + 40), sz, 39) >= 0 )
            {
              _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, v38, v10, 0, a2, a3);
            }
          }
        }
        DevFreeObjectProperties((unsigned int)pv);
      }
    }
    if ( *((_DWORD *)this + 142) )
    {
      _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, *((const unsigned __int16 **)this + 5), v10, 0, a2, a3);
LABEL_46:
      _AddHandlerToList((struct CAutoplayHandlerList *)v9, L"MSTakeNoAction", v10, 0, a2, a3, 0LL);
      if ( a2 )
        _AddHandlerToList((struct CAutoplayHandlerList *)v9, L"MSPromptEachTime", v10, 0, a2, a3, 0LL);
      if ( (int)_GetRecommendedApp(*((const unsigned __int16 **)this + 73), &v28) >= 0 )
      {
        _AddHandlerToList((struct CAutoplayHandlerList *)v9, v28, v10, 0, a2, a3, 0LL);
        CoTaskMemFree(v28);
      }
      v8 = QISearch(v9, &stru_1805B0CF0, &GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, (void **)ppv);
      if ( v8 >= 0 && !a2 )
      {
        v17 = (_DWORD *)*((_QWORD *)this + 74);
        if ( !(v17 ? *v17 : 0) )
        {
          v19 = (_DWORD *)*((_QWORD *)this + 75);
          if ( !(v19 ? *v19 : 0) )
          {
            v21 = (int *)*((_QWORD *)v9 + 2);
            if ( v21 )
              v22 = *v21;
            else
              v22 = 0;
            v23 = v9[6];
            v24 = v9[7];
            if ( v22 > 0 || v24 )
            {
              v31.fmtid.Data1 = 0;
              memset_0(v31.fmtid.Data4, 0, 0x38uLL);
              WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)&v31, (const unsigned __int16 *)this + 24);
              LODWORD(v33) = v22;
              v31.pid = 1;
              v35 = v23;
              v34 = 1;
              v37 = v24;
              v36 = 1;
              WinSqmAddToStream(0LL, 5131LL, 4LL, &v31);
            }
          }
        }
      }
      goto LABEL_66;
    }
    v28 = 0LL;
    if ( (int)QuerySourceCreateFromKey(
                -2147483646LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\DeviceHandlers",
                0LL,
                &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                &v28) >= 0 )
    {
      v13 = *((_QWORD *)this + 2);
      v27 = 0LL;
      v29 = 0LL;
      if ( (int)StringCchPrintfW(v40, 260LL, L"%s\\EventHandlers\\DeviceArrival", v13) >= 0
        && (*(int (__fastcall **)(unsigned __int16 *, unsigned __int16 *, __int64 *))(*(_QWORD *)v28 + 80LL))(
             v28,
             v40,
             &v27) >= 0
        && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 24LL))(v27, &v29) >= 0 )
      {
        v30.Data1 = 0;
        *(_QWORD *)&v30.Data2 = 0LL;
        *(_DWORD *)&v30.Data4[4] = 0;
        CAutoplayDeviceHandler::_GetInterfaceGUID(this, &v30);
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v29 + 24LL))(v29, 1LL, &pv) )
        {
          v14 = (int *)*((_QWORD *)this + 74);
          if ( v14 )
            v15 = *v14;
          else
            v15 = 0;
          if ( (!v15 || (unsigned int)_IsEventHandlerInList((LPCWCH)pv))
            && !(unsigned int)_IsEventHandlerInList((LPCWCH)pv) )
          {
            if ( a2
              || (*(int (__fastcall **)(__int64, _QWORD, LPVOID, DEVPROPKEY *))(*(_QWORD *)v27 + 48LL))(
                   v27,
                   0LL,
                   pv,
                   &v31) < 0 )
            {
              v31.fmtid = GUID_NULL;
LABEL_42:
              _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, (const unsigned __int16 *)pv, v10, 0, a2, a3);
              goto LABEL_43;
            }
            v16 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&v31.fmtid.Data1;
            if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&v31.fmtid.Data1 )
              v16 = *(_QWORD *)v30.Data4 - *(_QWORD *)v31.fmtid.Data4;
            if ( !v16 )
              goto LABEL_42;
          }
LABEL_43:
          CoTaskMemFree(pv);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v29);
      ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>(&v27);
    }
    ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&v28);
    goto LABEL_46;
  }
  return (unsigned int)v8;
}
