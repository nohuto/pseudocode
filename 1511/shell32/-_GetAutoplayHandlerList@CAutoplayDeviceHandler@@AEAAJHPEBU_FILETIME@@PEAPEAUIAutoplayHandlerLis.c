/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1803066F4
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x180301E50 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 *     ?GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803022E0 (-GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180303090 (-GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803031B0 (-GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x1803052B0 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x1802B1668 (-WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x18030372C (-Initialize@CAutoplayHandlerList@@QEAAJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x180304F70 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x1803058F4 (-_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180305B74 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z @ 0x180306FC4 (-_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z.c)
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z @ 0x1803074A0 (-_GetRecommendedApp@@YAJPEBGPEAPEAG@Z.c)
 *     ?_IsEventHandlerInList@@YAHPEBGAEBV?$CDPACoTaskMem@G@@@Z @ 0x180307FAC (-_IsEventHandlerInList@@YAHPEBGAEBV-$CDPACoTaskMem@G@@@Z.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::_GetAutoplayHandlerList(
        CAutoplayDeviceHandler *this,
        int a2,
        struct _FILETIME *a3,
        struct IAutoplayHandlerList **ppv)
{
  void **v5; // rdi
  HRESULT v8; // ebx
  _DWORD *v9; // rsi
  const unsigned __int16 *v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r9
  int *v14; // rax
  int v15; // eax
  __int64 v16; // rax
  _DWORD *v17; // rax
  _DWORD *v18; // rax
  int *v19; // rax
  int v20; // edi
  int v21; // r12d
  int v22; // r15d
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  BOOL v27[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v29; // [rsp+68h] [rbp-98h] BYREF
  DEVPROPKEY v30; // [rsp+80h] [rbp-80h] BYREF
  int v31; // [rsp+94h] [rbp-6Ch]
  __int64 v32; // [rsp+98h] [rbp-68h]
  int v33; // [rsp+A0h] [rbp-60h]
  int v34; // [rsp+A8h] [rbp-58h]
  int v35; // [rsp+B0h] [rbp-50h]
  int v36; // [rsp+B8h] [rbp-48h]
  char v37[26]; // [rsp+C0h] [rbp-40h] BYREF
  OLECHAR sz[43]; // [rsp+DAh] [rbp-26h] BYREF
  unsigned __int16 v39[264]; // [rsp+130h] [rbp+30h] BYREF

  *ppv = 0LL;
  v5 = (void **)ppv;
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
LABEL_65:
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
      v30 = DEVPKEY_DeviceContainer_ExperienceId;
      v31 = 0;
      v32 = 0LL;
      if ( (int)DevGetObjectProperties(2LL, v11, 4LL) >= 0 )
      {
        if ( (_DWORD)pv == 1 && *(_DWORD *)(v26 + 16) == 89 )
        {
          v12 = *(_QWORD *)v26 - *(_QWORD *)&DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data1;
          if ( *(_QWORD *)v26 == *(_QWORD *)&DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data1 )
            v12 = *(_QWORD *)(v26 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data4;
          if ( !v12 && *(_DWORD *)(v26 + 32) == 13 )
          {
            memset_0(v37, 0, 0x68uLL);
            if ( (int)StringCchCopyW(v37, 52LL, (char *)L"ExperienceID:") >= 0
              && StringFromGUID2(*(const GUID *const *)(v26 + 40), sz, 39) >= 0 )
            {
              _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, v37, v10, 0, a2, a3);
            }
          }
        }
        DevFreeObjectProperties((unsigned int)pv);
      }
    }
    if ( *((_DWORD *)this + 142) )
    {
      _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, *((char **)this + 5), v10, 0, a2, a3);
LABEL_47:
      _AddHandlerToList((struct CAutoplayHandlerList *)v9, L"MSTakeNoAction", v10, 0, a2, a3, 0LL);
      if ( a2 )
        _AddHandlerToList((struct CAutoplayHandlerList *)v9, L"MSPromptEachTime", v10, 0, a2, a3, 0LL);
      if ( (int)_GetRecommendedApp(*((const unsigned __int16 **)this + 73), (unsigned __int16 **)v27) >= 0 )
      {
        _AddHandlerToList((struct CAutoplayHandlerList *)v9, *(const unsigned __int16 **)v27, v10, 0, a2, a3, 0LL);
        CoTaskMemFree(*(LPVOID *)v27);
      }
      v8 = QISearch(v9, &stru_180622868, &GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, v5);
      if ( v8 >= 0 && !a2 )
      {
        v17 = (_DWORD *)*((_QWORD *)this + 74);
        if ( v17 )
          LODWORD(v17) = *v17;
        if ( !(_DWORD)v17 )
        {
          v18 = (_DWORD *)*((_QWORD *)this + 75);
          if ( v18 )
            LODWORD(v18) = *v18;
          if ( !(_DWORD)v18 )
          {
            v19 = (int *)*((_QWORD *)v9 + 2);
            if ( v19 )
              v20 = *v19;
            else
              v20 = 0;
            v21 = v9[6];
            v22 = v9[7];
            if ( v20 > 0 || v22 )
            {
              v30.fmtid.Data1 = 0;
              memset_0(v30.fmtid.Data4, 0, 0x38uLL);
              WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)&v30, (const unsigned __int16 *)this + 24);
              LODWORD(v32) = v20;
              v30.pid = 1;
              v34 = v21;
              v33 = 1;
              v36 = v22;
              v35 = 1;
              WinSqmAddToStream(0LL, 5131LL, 4LL, &v30);
            }
          }
        }
      }
      goto LABEL_65;
    }
    *(_QWORD *)v27 = 0LL;
    if ( (int)QuerySourceCreateFromKey(
                -2147483646LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\DeviceHandlers",
                0LL,
                &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                v27) >= 0 )
    {
      v13 = *((_QWORD *)this + 2);
      v26 = 0LL;
      v28 = 0LL;
      if ( (int)StringCchPrintfW(v39, 260LL, L"%s\\EventHandlers\\DeviceArrival", v13) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, unsigned __int16 *, __int64 *))(**(_QWORD **)v27 + 80LL))(
               *(_QWORD *)v27,
               v39,
               &v26) >= 0
          && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 24LL))(v26, &v28) >= 0 )
        {
          v29.Data1 = 0;
          *(_QWORD *)&v29.Data2 = 0LL;
          *(_DWORD *)&v29.Data4[4] = 0;
          CAutoplayDeviceHandler::_GetInterfaceGUID(this, &v29);
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v28 + 24LL))(v28, 1LL, &pv) )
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
                || (*(int (__fastcall **)(__int64, _QWORD, LPVOID, DEVPROPKEY *))(*(_QWORD *)v26 + 48LL))(
                     v26,
                     0LL,
                     pv,
                     &v30) < 0 )
              {
                v30.fmtid = GUID_NULL;
LABEL_42:
                _AddEventHandlerToList((struct CAutoplayHandlerList *)v9, (char *)pv, v10, 0, a2, a3);
                goto LABEL_43;
              }
              v16 = *(_QWORD *)&v29.Data1 - *(_QWORD *)&v30.fmtid.Data1;
              if ( *(_QWORD *)&v29.Data1 == *(_QWORD *)&v30.fmtid.Data1 )
                v16 = *(_QWORD *)v29.Data4 - *(_QWORD *)v30.fmtid.Data4;
              if ( !v16 )
                goto LABEL_42;
            }
LABEL_43:
            CoTaskMemFree(pv);
          }
        }
        v5 = (void **)ppv;
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v28);
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v26);
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v27);
    goto LABEL_47;
  }
  return (unsigned int)v8;
}
