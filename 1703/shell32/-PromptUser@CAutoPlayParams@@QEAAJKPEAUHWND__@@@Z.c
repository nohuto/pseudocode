/*
 * XREFs of ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180257B3C
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x1802564F8 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1803BEF10 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800248EC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800288F4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     SHCLSIDFromString @ 0x1800445F0 (SHCLSIDFromString.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B8C8C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z @ 0x180186BB8 (-_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?ContainerIDFromDeviceID@@YAJPEBGPEAU_GUID@@@Z @ 0x180187878 (-ContainerIDFromDeviceID@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?IsMetadataReady@CAutoPlayParams@@CA_NPEBG@Z @ 0x1801900D8 (-IsMetadataReady@CAutoPlayParams@@CA_NPEBG@Z.c)
 *     WPP_SF_ @ 0x1801B9098 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1801B9284 (WPP_SF_S.c)
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x1802352F0 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x180258538 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     ?WaitForMetadataReady@CAutoPlayParams@@AEAAJPEBG@Z @ 0x1802588A0 (-WaitForMetadataReady@CAutoPlayParams@@AEAAJPEBG@Z.c)
 *     ?_DeleteCustomEventInfoIfExists@CAutoPlayParams@@AEAAXAEBU_GUID@@@Z @ 0x180258B08 (-_DeleteCustomEventInfoIfExists@CAutoPlayParams@@AEAAXAEBU_GUID@@@Z.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x18025AB4C (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 *     CDeviceEventHandler_CreateInstance @ 0x18025C660 (CDeviceEventHandler_CreateInstance.c)
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z @ 0x1802E1108 (-_GetRecommendedApp@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x1803BCD2C (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@.c)
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x1803BCDA4 (-GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1803BCEE0 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z @ 0x1803BCF64 (-SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z.c)
 */

__int64 __fastcall CAutoPlayParams::PromptUser(CAutoPlayParams *this, int a2, HWND a3)
{
  void *v5; // r14
  int DisplayName; // ebx
  char v7; // di
  __int64 v8; // rax
  CAutoPlayParams *v9; // rcx
  __int64 v10; // rax
  CAutoplayDeviceDataManager *v11; // rcx
  struct IAutoPlayUI **v12; // r15
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  struct IAutoPlayUI *v16; // rdi
  __int64 v17; // rbx
  int v18; // eax
  CAutoplayDeviceData *v21; // [rsp+78h] [rbp-88h] BYREF
  DWORD pdwType[2]; // [rsp+80h] [rbp-80h] BYREF
  GUID rguid; // [rsp+88h] [rbp-78h] BYREF
  DWORD pcbData; // [rsp+98h] [rbp-68h] BYREF
  CLSID pclsid; // [rsp+A0h] [rbp-60h] BYREF
  OLECHAR sz[40]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR psz[264]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v28[272]; // [rsp+310h] [rbp+210h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_a6704d1f9de233b2a7d53c99a001430c_Traceguids);
  }
  v5 = 0LL;
  DisplayName = -2147418113;
  v7 = 0;
  if ( *((_QWORD *)this + 3) )
  {
    v8 = *((_QWORD *)this + 6);
    rguid = GUID_NULL;
    ContainerIDFromDeviceID(*(const unsigned __int16 **)(*(_QWORD *)(v8 + 576) + 112LL), &rguid);
    if ( (*((_DWORD *)this + 4) & 0x40000) != 0 )
    {
      memset_0(sz, 0, 0x4EuLL);
      v10 = *(_QWORD *)&rguid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&rguid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v10 = *(_QWORD *)rguid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v10 )
        StringFromGUID2(&rguid, sz, 39);
      if ( sz[0] )
      {
        if ( !CAutoPlayParams::IsMetadataReady(sz) )
          CAutoPlayParams::WaitForMetadataReady(this, sz);
      }
      CAutoPlayParams::_SaveKnownCustomEventInfo(
        this,
        &rguid,
        *(const unsigned __int16 **)(*(_QWORD *)(*((_QWORD *)this + 6) + 576LL) + 112LL));
    }
    CAutoPlayParams::_DeleteCustomEventInfoIfExists(v9, &rguid);
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
    DisplayName = CAutoplayDeviceDataManager::GetOrAddDeviceData(
                    v11,
                    *((const unsigned __int16 **)this + 3),
                    &rguid,
                    &v21);
    if ( DisplayName < 0 )
    {
      LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
      goto LABEL_46;
    }
    v12 = (struct IAutoPlayUI **)((char *)this + 56);
    if ( (int)CAutoplayDeviceData::GetUI(v21, (struct IAutoPlayUI **)this + 7) < 0 )
    {
      if ( (*((_DWORD *)this + 3) & 0x1FED) == 0 || !CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6)) )
      {
        DisplayName = -2147418113;
        goto LABEL_41;
      }
      memset_0(psz, 0, 0x208uLL);
      pcbData = 520;
      DisplayName = SHGetValueW(
                      HKEY_LOCAL_MACHINE,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
                      0LL,
                      pdwType,
                      psz,
                      &pcbData);
      if ( DisplayName < 0 )
      {
LABEL_41:
        CAutoplayDeviceDataManager::RemoveUI(
          (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager,
          *((LPCWSTR *)this + 3));
        ATL::AtlComPtrAssign((struct IUnknown **)this + 7, 0LL);
LABEL_42:
        LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
        if ( DisplayName >= 0 )
          CAutoPlayParams::_Sniff(this);
        CAutoplayDeviceData::Release(v21);
        goto LABEL_46;
      }
      SHCLSIDFromString(psz, &pclsid);
      DisplayName = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_9394e091_a034_4f1b_b088_5b53a06c65fa, (LPVOID *)this + 7);
    }
    else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        (__int64)&WPP_a6704d1f9de233b2a7d53c99a001430c_Traceguids,
        *((const wchar_t **)this + 3));
    }
    if ( DisplayName >= 0 )
    {
      DisplayName = CMountPoint::GetDisplayName(*((CMountPoint **)this + 6), (char *)psz, 0x100u);
      if ( DisplayName >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**((_QWORD **)this + 6) + 200LL))(
                *((_QWORD *)this + 6),
                v28,
                272LL);
        if ( v28[0] )
        {
          v14 = -1LL;
          do
            ++v14;
          while ( v28[v14] );
          DisplayName = StringCchPrintfW(&v28[v14], 272 - v14, L",%d", v13);
        }
        if ( DisplayName < 0 )
        {
          v7 = 0;
        }
        else
        {
          memset_0(sz, 0, 0x4EuLL);
          v15 = *(_QWORD *)&rguid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
          *(_QWORD *)pdwType = 0LL;
          if ( *(_QWORD *)&rguid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v15 = *(_QWORD *)rguid.Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( v15 && StringFromGUID2(&rguid, sz, 39) )
          {
            _GetRecommendedApp(sz, (unsigned __int16 **)pdwType);
            v5 = *(void **)pdwType;
          }
          v16 = *v12;
          v17 = *(_QWORD *)*v12;
          v18 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 528LL))(*((_QWORD *)this + 6));
          DisplayName = (*(__int64 (__fastcall **)(struct IAutoPlayUI *, __int64 *, _QWORD, _QWORD, _DWORD, _DWORD, int, WCHAR *, unsigned __int16 *, int, OLECHAR *, void *, HWND))(v17 + 24))(
                          v16,
                          &g_AutoplayDeviceDataManager,
                          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 6) + 576LL) + 112LL),
                          *((_QWORD *)this + 3),
                          *((_DWORD *)this + 4),
                          *((_DWORD *)this + 3),
                          a2,
                          psz,
                          v28,
                          v18,
                          sz,
                          v5,
                          a3);
          v7 = 1;
          if ( DisplayName >= 0 )
            DisplayName = CAutoplayDeviceData::SetUI(v21, *v12);
          CoTaskMemFree(v5);
          if ( DisplayName >= 0 )
            goto LABEL_42;
        }
      }
    }
    goto LABEL_41;
  }
LABEL_46:
  if ( a3 && !v7 )
    DestroyWindow(a3);
  return (unsigned int)DisplayName;
}
