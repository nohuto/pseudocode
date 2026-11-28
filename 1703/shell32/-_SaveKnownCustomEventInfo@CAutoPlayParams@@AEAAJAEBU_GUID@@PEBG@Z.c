/*
 * XREFs of ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z @ 0x180186BB8
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180257B3C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     WPP_SF_ @ 0x1801B9098 (WPP_SF_.c)
 *     RegGetValueString @ 0x1801EB0DC (RegGetValueString.c)
 *     ?_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z @ 0x180258FB8 (-_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z.c)
 */

void __fastcall __noreturn CAutoPlayParams::_SaveKnownCustomEventInfo(
        CAutoPlayParams *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3)
{
  CAutoPlayParams *v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // rax
  CLSID *v8; // rax
  __int64 v9; // rax
  HRESULT v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdi
  __int64 v13; // rdx
  const WCHAR *v14; // r8
  unsigned __int64 v15; // r9
  char **p_lpData; // rax
  __int64 v17; // rdx
  BYTE *v18; // r14
  BYTE *v19; // rsi
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  int v28; // eax
  LSTATUS v29; // eax
  signed int v30; // ebx
  __int64 v31; // rax
  LSTATUS v32; // eax
  signed int v33; // ebx
  __int64 v34; // rbx
  unsigned __int64 v35; // rbx
  unsigned __int16 *v36; // r15
  const BYTE *v37; // rcx
  __int64 v38; // rax
  LSTATUS v39; // eax
  signed int v40; // ebx
  __int64 v41; // rax
  LSTATUS v42; // eax
  signed int v43; // ebx
  DEVPROPKEY *dwOptions; // [rsp+20h] [rbp-E0h]
  BYTE *lpData; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v48; // [rsp+68h] [rbp-98h] BYREF
  int v49; // [rsp+78h] [rbp-88h]
  int v50; // [rsp+7Ch] [rbp-84h]
  __int64 v51; // [rsp+80h] [rbp-80h]
  unsigned int v52; // [rsp+88h] [rbp-78h] BYREF
  CLSID pclsid; // [rsp+90h] [rbp-70h] BYREF
  DEVPROPKEY v54; // [rsp+A0h] [rbp-60h] BYREF
  int v55; // [rsp+B4h] [rbp-4Ch]
  __int64 v56; // [rsp+B8h] [rbp-48h]
  DEVPROPKEY v57; // [rsp+C0h] [rbp-40h]
  int v58; // [rsp+D4h] [rbp-2Ch]
  __int64 v59; // [rsp+D8h] [rbp-28h]
  OLECHAR v60[40]; // [rsp+E0h] [rbp-20h] BYREF
  OLECHAR sz[40]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD SubKey[10]; // [rsp+180h] [rbp+80h] BYREF
  int v63; // [rsp+220h] [rbp+120h]
  _BYTE v64[364]; // [rsp+224h] [rbp+124h] BYREF

  pclsid = GUID_NULL;
  StringFromGUID2(a2, sz, 39);
  v49 = 1;
  v50 = 1;
  v51 = 0LL;
  v48 = DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid;
  if ( (int)DevGetObjectProperties(1LL, a3, 0LL, 1LL) >= 0 )
  {
    if ( v52 == 1 && *(_DWORD *)(v47 + 16) == 1 )
    {
      v7 = *(_QWORD *)v47 - DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid;
      if ( *(_QWORD *)v47 == (_QWORD)DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid )
        v7 = *(_QWORD *)(v47 + 8) - *((_QWORD *)&DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid + 1);
      if ( !v7 && *(_DWORD *)(v47 + 32) == 13 )
      {
        if ( *(_DWORD *)(v47 + 36) )
        {
          v8 = *(CLSID **)(v47 + 40);
          if ( v8 )
            pclsid = *v8;
        }
      }
    }
    DevFreeObjectProperties(v52, v47);
  }
  v9 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v9 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v9 )
    goto LABEL_20;
  v10 = CAutoPlayParams::_FindKnownCustomEventDeviceFromContainer(v5, sz, v60, v6) < 0
      ? CoCreateGuid(&pclsid)
      : CLSIDFromString(v60, &pclsid);
  if ( v10 >= 0 )
  {
    memset_0(&v54, 0, 0x30uLL);
    *(_QWORD *)&v57.fmtid.Data1 = 0x100000000DLL;
    *(_QWORD *)v57.fmtid.Data4 = &pclsid;
    v54.pid = 1;
    v54.fmtid = (DEVPROPGUID)DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid;
    v55 = 1;
    v56 = 0LL;
    if ( (int)DevSetObjectProperties(1LL, a3, 1LL, &v54, &v48, &v52, &v47) >= 0 )
    {
LABEL_20:
      StringFromGUID2(&pclsid, v60, 39);
      v54 = DEVPKEY_NAME;
      v57 = DEVPKEY_DeviceContainer_Icon;
      dwOptions = &v54;
      v55 = 0;
      v56 = 0LL;
      v58 = 0;
      v59 = 0LL;
      if ( (int)DevGetObjectProperties(2LL, sz, 0LL, 2LL) < 0 )
        goto LABEL_80;
      if ( v52 == 2 )
      {
        lpData = 0LL;
        v11 = 0;
        hKey = 0LL;
        v12 = -1LL;
        while ( 1 )
        {
          if ( *(_DWORD *)(v47 + 48LL * v11 + 16) != 10 )
            goto LABEL_84;
          v13 = *(_QWORD *)(v47 + 48LL * v11) - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
          if ( !v13 )
            v13 = *(_QWORD *)(v47 + 48LL * v11 + 8) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
          if ( !v13 && (v14 = *(const WCHAR **)(v47 + 48LL * v11 + 40)) != 0LL )
          {
            v15 = -1LL;
            do
              ++v15;
            while ( v14[v15] );
            p_lpData = (char **)&lpData;
          }
          else
          {
LABEL_84:
            if ( *(_DWORD *)(v47 + 48LL * v11 + 16) != 57 )
              goto LABEL_40;
            v17 = *(_QWORD *)(v47 + 48LL * v11) - *(_QWORD *)&DEVPKEY_DeviceContainer_Icon.fmtid.Data1;
            if ( !v17 )
              v17 = *(_QWORD *)(v47 + 48LL * v11 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_Icon.fmtid.Data4;
            if ( v17 )
              goto LABEL_40;
            v14 = *(const WCHAR **)(v47 + 48LL * v11 + 40);
            if ( !v14 )
              goto LABEL_40;
            v15 = -1LL;
            do
              ++v15;
            while ( v14[v15] );
            p_lpData = (char **)&hKey;
          }
          _AllocStringWorker<CTCoAllocPolicy>(6LL * v11, 0LL, v14, v15, (__int64)dwOptions, p_lpData);
LABEL_40:
          if ( ++v11 >= v52 )
          {
            v18 = lpData;
            v19 = (BYTE *)hKey;
            if ( lpData && hKey )
            {
              v20 = *(_OWORD *)L"\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
              SubKey[0] = *(_OWORD *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
              v21 = *(_OWORD *)L"ft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
              SubKey[1] = v20;
              v22 = *(_OWORD *)L"ws\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
              SubKey[2] = v21;
              v23 = *(_OWORD *)L"ntVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
              SubKey[3] = v22;
              v24 = *(_OWORD *)L"n\\Explorer\\AutoplayHandlers\\KnownDevices\\";
              SubKey[4] = v23;
              v25 = *(_OWORD *)L"er\\AutoplayHandlers\\KnownDevices\\";
              SubKey[5] = v24;
              v26 = *(_OWORD *)L"ers\\KnownDevices\\";
              SubKey[6] = v25;
              SubKey[7] = *(_OWORD *)L"layHandlers\\KnownDevices\\";
              v27 = *(_OWORD *)L"nDevices\\";
              v28 = *(_DWORD *)L"\\";
              SubKey[8] = v26;
              SubKey[9] = v27;
              v63 = v28;
              memset_0(v64, 0, 0x164uLL);
              if ( (int)StringCchCatW((unsigned __int16 *)SubKey, 260LL, (char *)v60) >= 0 )
              {
                v29 = RegCreateKeyExW(HKEY_CURRENT_USER, (LPCWSTR)SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, &hKey, 0LL);
                v30 = v29;
                if ( v29 > 0 )
                  v30 = (unsigned __int16)v29 | 0x80070000;
                if ( v30 >= 0 )
                {
                  v31 = -1LL;
                  do
                    ++v31;
                  while ( sz[v31] );
                  v32 = RegSetValueExW(hKey, L"ContainerID", 0, 1u, (const BYTE *)sz, 2 * v31 + 2);
                  v33 = v32;
                  if ( v32 > 0 )
                    v33 = (unsigned __int16)v32 | 0x80070000;
                  if ( v33 >= 0 )
                  {
                    v34 = -1LL;
                    do
                      ++v34;
                    while ( *(_WORD *)(*((_QWORD *)this + 4) + 2 * v34) );
                    v35 = v34 + 1;
                    v36 = (unsigned __int16 *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v35, 2uLL));
                    if ( !(unsigned int)RegGetValueString(hKey, 0LL, L"CustomEvent", v36, v35)
                      || StrCmpIW(v36, *((PCWSTR *)this + 4)) )
                    {
                      if ( (int)StringCchPrintfW(
                                  (unsigned __int16 *)SubKey,
                                  260LL,
                                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                                  L"UserChosenExecuteHandlers",
                                  v60) >= 0 )
                        RegDeleteTreeW(HKEY_CURRENT_USER, (LPCWSTR)SubKey);
                      if ( (int)StringCchPrintfW(
                                  (unsigned __int16 *)SubKey,
                                  260LL,
                                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                                  L"EventHandlersDefaultSelection",
                                  v60) >= 0 )
                        RegDeleteTreeW(HKEY_CURRENT_USER, (LPCWSTR)SubKey);
                    }
                    CZeroInitNew::operator delete(v36);
                    v37 = (const BYTE *)*((_QWORD *)this + 4);
                    v38 = -1LL;
                    do
                      ++v38;
                    while ( *(_WORD *)&v37[2 * v38] );
                    v39 = RegSetValueExW(hKey, L"CustomEvent", 0, 1u, v37, 2 * v38 + 2);
                    v40 = v39;
                    if ( v39 > 0 )
                      v40 = (unsigned __int16)v39 | 0x80070000;
                    if ( v40 >= 0 )
                    {
                      v41 = -1LL;
                      do
                        ++v41;
                      while ( *(_WORD *)&v18[2 * v41] );
                      v42 = RegSetValueExW(hKey, L"Label", 0, 1u, v18, 2 * v41 + 2);
                      v43 = v42;
                      if ( v42 > 0 )
                        v43 = (unsigned __int16)v42 | 0x80070000;
                      if ( v43 >= 0 )
                      {
                        do
                          ++v12;
                        while ( *(_WORD *)&v19[2 * v12] );
                        RegSetValueExW(hKey, L"Icon", 0, 2u, v19, 2 * v12 + 2);
                      }
                    }
                  }
                  RegCloseKey(hKey);
                }
              }
            }
            else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                   && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_a6704d1f9de233b2a7d53c99a001430c_Traceguids);
            }
            CoTaskMemFree(v18);
            CoTaskMemFree(v19);
            goto LABEL_80;
          }
        }
      }
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_a6704d1f9de233b2a7d53c99a001430c_Traceguids);
      }
LABEL_80:
      if ( v47 )
        DevFreeObjectProperties(v52, v47);
    }
  }
}
