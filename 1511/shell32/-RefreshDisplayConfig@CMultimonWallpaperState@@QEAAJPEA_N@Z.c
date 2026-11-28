/*
 * XREFs of ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18008FB60
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180090188 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800A78AC (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@@Z @ 0x18008FAB4 (-_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEAUHMONITOR__@@.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x180090358 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x18009041C (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     SHRegSetDWORDW @ 0x1800CE470 (SHRegSetDWORDW.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x1800D4698 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x1800D4EF8 (-CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1800E8770 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     DPA_Sort @ 0x1801076C0 (DPA_Sort.c)
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x18011B50C (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x18011BAD4 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CMultimonWallpaperState::RefreshDisplayConfig(CMultimonWallpaperState *this, bool *a2)
{
  unsigned int v2; // edi
  bool *v3; // r15
  HDPA v5; // rax
  int v6; // eax
  int DisplayConfigBufferSizes; // esi
  unsigned __int64 v8; // rax
  struct DISPLAYCONFIG_PATH_INFO *v9; // r13
  unsigned __int64 v10; // rax
  struct DISPLAYCONFIG_MODE_INFO *v11; // rax
  unsigned int v12; // ecx
  struct DISPLAYCONFIG_MODE_INFO *v13; // r12
  int v14; // eax
  int v15; // edx
  __int64 v16; // rdx
  HDSA v17; // rbx
  unsigned int v18; // r15d
  unsigned int v19; // eax
  HDSA *ItemPtr; // rax
  unsigned int j; // ebx
  _DWORD *v22; // rcx
  unsigned int v23; // ecx
  UINT32 *v24; // rax
  UINT32 *v25; // r15
  __int64 v26; // rax
  unsigned __int64 v27; // r8
  unsigned int v28; // ecx
  unsigned int v29; // edx
  unsigned int v30; // ecx
  LONG v31; // edx
  HMONITOR v32; // rax
  HMONITOR v33; // r13
  unsigned int v34; // eax
  __int64 v35; // rax
  unsigned int v36; // ecx
  unsigned int v37; // eax
  HRGN v38; // rcx
  char v39; // al
  char v40; // bl
  const WCHAR *v41; // r8
  double v42; // xmm0_8
  int v43; // edx
  char v44; // cl
  int SystemMetrics; // ebx
  int v46; // eax
  int v47; // ecx
  unsigned int v48; // ebx
  LONG v50; // ecx
  int v51; // [rsp+20h] [rbp-E0h]
  enum DISPLAYCONFIG_TOPOLOGY_ID *v52; // [rsp+28h] [rbp-D8h]
  int v53; // [rsp+28h] [rbp-D8h]
  HDSA hdsa; // [rsp+50h] [rbp-B0h] BYREF
  struct DISPLAYCONFIG_PATH_INFO *v55; // [rsp+58h] [rbp-A8h]
  POINT pt; // [rsp+60h] [rbp-A0h]
  HDSA *v57; // [rsp+68h] [rbp-98h]
  bool *v58; // [rsp+70h] [rbp-90h]
  UINT32 numPathArrayElements; // [rsp+78h] [rbp-88h] BYREF
  UINT32 numModeInfoArrayElements; // [rsp+7Ch] [rbp-84h] BYREF
  LPARAM dwData; // [rsp+80h] [rbp-80h] BYREF
  int v62; // [rsp+88h] [rbp-78h]
  int v63; // [rsp+8Ch] [rbp-74h]
  HRGN hrgn; // [rsp+90h] [rbp-70h]
  char v65; // [rsp+98h] [rbp-68h]
  int v66; // [rsp+ACh] [rbp-54h]
  int v67; // [rsp+B0h] [rbp-50h]
  unsigned int v68; // [rsp+B8h] [rbp-48h]
  int i; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v70[3]; // [rsp+C4h] [rbp-3Ch] BYREF
  tagRECT rc; // [rsp+D0h] [rbp-30h] BYREF
  struct tagRECT v72; // [rsp+E0h] [rbp-20h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER v73; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v74; // [rsp+104h] [rbp+4h]
  unsigned int v75; // [rsp+108h] [rbp+8h]
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int16 v77[134]; // [rsp+1E4h] [rbp+E4h] BYREF

  v2 = 0;
  v58 = a2;
  v3 = a2;
  if ( a2 )
    *a2 = 0;
  memset_0(&dwData, 0, 0x40uLL);
  v5 = *(HDPA *)this;
  dwData = (LPARAM)this;
  if ( v5 )
    v6 = *(_DWORD *)v5;
  else
    v6 = 0;
  v62 = v6;
  v63 = v6;
  v65 = 1;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(1u, &numPathArrayElements, &numModeInfoArrayElements);
  if ( DisplayConfigBufferSizes >= 0 )
  {
    v8 = 72LL * numPathArrayElements;
    if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
      v8 = -1LL;
    v9 = (struct DISPLAYCONFIG_PATH_INFO *)operator new(v8, (const struct std::nothrow_t *)&std::nothrow);
    v55 = v9;
    v10 = (unsigned __int64)numModeInfoArrayElements << 6;
    if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
      v10 = -1LL;
    v11 = (struct DISPLAYCONFIG_MODE_INFO *)operator new(v10, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v11;
    if ( v9 && v11 )
    {
      v14 = CcdQueryDisplayConfig(v12, &numPathArrayElements, v9, &numModeInfoArrayElements, v11, v52);
      DisplayConfigBufferSizes = v14;
      if ( v14 > 0 )
        DisplayConfigBufferSizes = (unsigned __int16)v14 | 0x80070000;
      if ( DisplayConfigBufferSizes < 0 )
      {
        if ( EnumDisplayMonitors(0LL, 0LL, CMultimonWallpaperState::s_RefreshDisplayMonitorEnumProc, (LPARAM)&dwData) )
          DisplayConfigBufferSizes = 0;
      }
      else
      {
        hdsa = 0LL;
        CDSA_Base<_AdapterInfo>::Create(&hdsa);
        DisplayConfigBufferSizes = _BuildDisplayIndex(
                                     (_DWORD)v9,
                                     v15,
                                     numPathArrayElements,
                                     (unsigned int)&hdsa,
                                     v51,
                                     v53,
                                     1,
                                     0LL,
                                     0LL);
        if ( DisplayConfigBufferSizes >= 0 )
        {
          v17 = hdsa;
          DisplayConfigBufferSizes = -2147467259;
          v18 = 0;
          for ( i = 0; ; i = v18 )
          {
            v19 = v17 ? *(_DWORD *)v17 : 0;
            if ( v18 >= v19 )
              break;
            ItemPtr = (HDSA *)g_pfn_DSA_GetItemPtr(v17, v18);
            v57 = ItemPtr;
            if ( ItemPtr )
            {
              for ( j = 0; ; ++j )
              {
                v22 = ItemPtr[2];
                v23 = v22 ? *v22 : 0;
                if ( j >= v23 )
                  break;
                v24 = (UINT32 *)g_pfn_DSA_GetItemPtr(ItemPtr[2], j);
                v25 = v24;
                if ( v24[1] != -1 )
                {
                  if ( *((_BYTE *)v24 + 8) )
                  {
                    memset_0(&requestPacket, 0, 0x1A4uLL);
                    requestPacket.size = 420;
                    requestPacket.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
                    requestPacket.adapterId = v9[v25[3]].targetInfo.adapterId;
                    requestPacket.id = *v25;
                    if ( !DisplayConfigGetDeviceInfo(&requestPacket) )
                    {
                      v26 = (int)v25[3];
                      DisplayConfigBufferSizes = 0;
                      if ( v9[v26].sourceInfo.modeInfoIdx != -1 )
                      {
                        v27 = (unsigned __int64)v9[v26].sourceInfo.modeInfoIdx << 6;
                        v16 = *(unsigned int *)((char *)&v13->sourceMode.width + v27);
                        if ( (_DWORD)v16 )
                        {
                          v28 = *(UINT32 *)((char *)&v13->sourceMode.height + v27);
                          if ( v28 )
                          {
                            v29 = (unsigned int)v16 >> 1;
                            v30 = v28 >> 1;
                            if ( ((v9[v26].targetInfo.rotation - 2) & 0xFFFFFFFD) != 0 )
                            {
                              v31 = *(UINT32 *)((char *)&v13->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator
                                              + v27)
                                  + v29;
                              pt.y = *(UINT32 *)((char *)&v13->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator + v27)
                                   + v30;
                              pt.x = v31;
                            }
                            else
                            {
                              v50 = *(UINT32 *)((char *)&v13->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator
                                              + v27)
                                  + v30;
                              pt.y = *(UINT32 *)((char *)&v13->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator + v27)
                                   + v29;
                              pt.x = v50;
                            }
                            v32 = MonitorFromPoint(pt, 0);
                            v33 = v32;
                            if ( !v32
                              || CMultimonWallpaperState::_GetEntryForMonitor((HDPA *)this, v32)
                              || (GetMonitorRects(v33, &v72, 0),
                                  v34 = v25[1] + 1,
                                  rc = v72,
                                  DisplayConfigBufferSizes = CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
                                                               (struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *)&dwData,
                                                               v33,
                                                               &rc,
                                                               v77,
                                                               v34),
                                  DisplayConfigBufferSizes < 0) )
                            {
                              v9 = v55;
                            }
                            else
                            {
                              memset_0(&v73, 0, 0x50uLL);
                              v35 = (int)v25[3];
                              v73.size = 80;
                              v9 = v55;
                              v73.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_PREFERRED_MODE;
                              v73.adapterId = v55[v35].targetInfo.adapterId;
                              v73.id = *v25;
                              if ( !DisplayConfigGetDeviceInfo(&v73) )
                              {
                                v36 = v75;
                                v37 = v75;
                                v16 = v74;
                                if ( v74 > v75 )
                                  v37 = v74;
                                if ( v68 <= v37 )
                                {
                                  if ( v74 > v75 )
                                    v36 = v74;
                                  v68 = v36;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                ItemPtr = v57;
              }
              v17 = hdsa;
              v18 = i;
            }
            ++v18;
          }
          LOBYTE(v16) = 1;
          ClearAdapterInfo(&hdsa, v16);
          v3 = v58;
        }
      }
    }
    else
    {
      DisplayConfigBufferSizes = -2147024882;
    }
    CZeroInitNew::operator delete(v9);
    CZeroInitNew::operator delete(v13);
  }
  if ( *(_QWORD *)this )
    g_pfn_DPA_Sort(*(HDPA *)this, CMultimonWallpaperState::CMultimonWallpaperEntry::s_MultimonWallpaperEntrySort, 0LL);
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState *)((char *)this + 8));
  v38 = hrgn;
  *((_QWORD *)this + 4) = hrgn;
  hrgn = 0LL;
  if ( GetRgnBox(v38, &rc) != 3 )
  {
    *((_BYTE *)this + 40) = 1;
    CopyRect((LPRECT)this + 1, &rc);
    DeleteObject(*((HGDIOBJ *)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
  if ( v66 <= 0 || (v39 = 1, v67 <= 0) )
    v39 = 0;
  *((_BYTE *)this + 305) = v39;
  if ( v66 <= 0 )
  {
    v40 = 0;
    v41 = L"PanoramaPortraitThreshold";
  }
  else
  {
    v40 = 1;
    v41 = L"PanoramaThreshold";
  }
  if ( SHRegGetDWORDW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", v41, &i) >= 0 && i )
  {
    v42 = (double)i / 1000.0;
  }
  else if ( v40 )
  {
    v42 = DOUBLE_2_22;
  }
  else
  {
    v42 = DOUBLE_1_0;
  }
  v43 = v66 + v67;
  *((double *)this + 39) = v42;
  *((_DWORD *)this + 80) = v43;
  if ( *((_DWORD *)this + 81) >= v43 )
    *((_DWORD *)this + 81) = -1;
  if ( !v65 || (v44 = 1, !*((_BYTE *)this + 40)) )
    v44 = 0;
  *((_BYTE *)this + 304) = v43 != 0 ? v44 : 0;
  SystemMetrics = GetSystemMetrics(79);
  v46 = GetSystemMetrics(78);
  v47 = 78;
  if ( v46 <= SystemMetrics )
    v47 = 79;
  v48 = GetSystemMetrics(v47);
  if ( v3 )
  {
    if ( SHRegGetDWORDW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", v70) < 0
      || v48 > v70[0] )
    {
      SHRegSetDWORDW(-2147483647LL, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", v48);
      *v3 = 1;
    }
    if ( SHRegGetDWORDW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", v70) < 0 || v68 > v70[0] )
    {
      SHRegSetDWORDW(-2147483647LL, L"Control Panel\\Desktop", L"MaxMonitorDimension", v68);
      *v3 = 1;
    }
  }
  if ( DisplayConfigBufferSizes >= 0 )
  {
    if ( *(_QWORD *)this )
      v2 = **(_DWORD **)this;
    SHRegSetDWORDW(-2147483647LL, L"Control Panel\\Desktop", L"TranscodedImageCount", v2);
  }
  return (unsigned int)DisplayConfigBufferSizes;
}
