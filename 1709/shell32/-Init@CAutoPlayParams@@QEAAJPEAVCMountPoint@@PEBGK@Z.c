/*
 * XREFs of ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x180254AA8
 * Callers:
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1803C3464 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHCLSIDFromString @ 0x18007E7F0 (SHCLSIDFromString.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800837E8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18008DF9C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x1801B9864 (WPP_SF_S.c)
 *     SHChkDskDriveEx @ 0x1801F3D90 (SHChkDskDriveEx.c)
 *     ?DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z @ 0x180236C40 (-DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z.c)
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x180236CF0 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 *     ?ClearDirectVolume@CAutoPlayParams@@SAJXZ @ 0x180253D40 (-ClearDirectVolume@CAutoPlayParams@@SAJXZ.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x1802545BC (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 *     ?_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z @ 0x1802569F4 (-_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z.c)
 *     ?_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x180257360 (-_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z @ 0x180257E38 (-_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z.c)
 *     ?_SqmChkDsk@CAutoPlayParams@@AEAAXKKKK@Z @ 0x1802582F8 (-_SqmChkDsk@CAutoPlayParams@@AEAAXKKKK@Z.c)
 *     ?Create@CAutoplayContentHandler@@SAJPEAPEAUIAutoplayContentHandler@@KPEBG@Z @ 0x1802DA72C (-Create@CAutoplayContentHandler@@SAJPEAPEAUIAutoplayContentHandler@@KPEBG@Z.c)
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x1803C110C (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@.c)
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x1803C1184 (-GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1803C12C0 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z @ 0x1803C1344 (-SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z.c)
 */

__int64 __fastcall CAutoPlayParams::Init(
        CAutoPlayParams *this,
        struct CMountPoint *a2,
        unsigned __int16 *pszName,
        int a4)
{
  const unsigned __int16 **v5; // r15
  unsigned __int64 v6; // r9
  int v8; // r12d
  int v11; // eax
  int DisplayName; // esi
  int v13; // eax
  const unsigned __int16 *v14; // r8
  int v15; // edx
  int v16; // eax
  _QWORD *v17; // rcx
  int v18; // edx
  const unsigned __int16 *v19; // r8
  unsigned int v20; // edx
  const unsigned __int16 *v21; // r8
  int v22; // eax
  struct IAutoplayContentHandler *v23; // rbx
  bool v24; // zf
  int v25; // eax
  CAutoPlayParams *v26; // rcx
  const unsigned __int16 *v27; // rdx
  unsigned int v28; // r14d
  CAutoplayDeviceDataManager *v29; // rcx
  int v30; // ebx
  const unsigned __int16 *v31; // rdx
  CAutoPlayParams *v32; // rcx
  void *pvData; // [rsp+20h] [rbp-E0h]
  struct IAutoplayContentHandler *v35; // [rsp+30h] [rbp-D0h] BYREF
  CAutoplayDeviceData *v36; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v37; // [rsp+40h] [rbp-C0h]
  PCWSTR psz1; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  int v40; // [rsp+58h] [rbp-A8h] BYREF
  int v41; // [rsp+5Ch] [rbp-A4h] BYREF
  int v42; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pcbData; // [rsp+64h] [rbp-9Ch] BYREF
  struct IShellFolder *v44; // [rsp+68h] [rbp-98h] BYREF
  DWORD pdwType; // [rsp+70h] [rbp-90h] BYREF
  CLSID pclsid; // [rsp+78h] [rbp-88h] BYREF
  WCHAR psz[264]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v48[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v5 = (const unsigned __int16 **)((char *)this + 24);
  v6 = -1LL;
  v8 = 0;
  v37 = pszName;
  do
    ++v6;
  while ( pszName[v6] );
  v11 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, pszName, v6, (__int64)pvData, (char **)this + 3);
  *((_DWORD *)this + 5) = a4;
  DisplayName = v11;
  _InterlockedAdd((volatile signed __int32 *)a2 + 12, 1u);
  *((_QWORD *)this + 5) = a2;
  *((_DWORD *)this + 3) = (*(__int64 (__fastcall **)(struct CMountPoint *))(*(_QWORD *)a2 + 232LL))(a2);
  v13 = (*(__int64 (__fastcall **)(struct CMountPoint *))(*(_QWORD *)a2 + 240LL))(a2);
  LOBYTE(v15) = v13;
  *((_DWORD *)this + 4) = v13;
  v16 = *((_DWORD *)this + 3) & 0x1FED;
  if ( v16 )
    *((_QWORD *)this + 6) = a2;
  if ( v16 != 0 && (v15 & 1) != 0 )
  {
    if ( !CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6)) )
    {
      v18 = (*(__int64 (__fastcall **)(_QWORD *))(*v17 + 536LL))(v17);
      goto LABEL_9;
    }
    v15 = *(_DWORD *)(v17[72] + 56LL) >> 1;
  }
  v18 = v15 & 1;
LABEL_9:
  if ( !v18 || (SHWindowsPolicy(&POLID_NoAutorun) & 1) != 0 )
    *((_DWORD *)this + 4) &= ~1u;
  if ( CAutoPlayParams::_InitCustomEvent(this, *v5, v14) )
    *((_DWORD *)this + 4) |= 0x40000u;
  CAutoPlayParams::_ParseCameraIntent(this, *v5, v19);
  v44 = 0LL;
  if ( (int)GetShellFolder(pszName, &v44) >= 0 )
  {
    v21 = *v5;
    v35 = 0LL;
    v22 = CAutoplayContentHandler::Create(&v35, v20, v21);
    v23 = v35;
    if ( v22 >= 0 )
    {
      if ( (*(int (__fastcall **)(struct IAutoplayContentHandler *, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v35 + 88LL))(
             v35,
             1LL,
             0LL,
             &psz1) < 0
        || StrCmpW(psz1, L"MSUseAdvancedStorageOptions") )
      {
        v24 = (*((_DWORD *)this + 4) & 0xFFFFF0FF) == 0;
        *((_DWORD *)this + 4) &= 0xFFFFF0FF;
        v25 = *((_DWORD *)this + 4);
        if ( v24 )
          v25 = 0x10000;
        *((_DWORD *)this + 4) = v25;
      }
      CoTaskMemFree((LPVOID)psz1);
    }
    if ( v23 )
      (*(void (__fastcall **)(struct IAutoplayContentHandler *))(*(_QWORD *)v23 + 16LL))(v23);
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 504LL))(*((_QWORD *)this + 5)) )
  {
    CAutoPlayParams::_SqmChkDsk(v26, 2u, 0, 0, 0);
    goto LABEL_51;
  }
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
  v27 = *v5;
  LODWORD(v35) = 0;
  ppv = 0LL;
  v28 = 0;
  DisplayName = CAutoplayDeviceDataManager::GetOrAddDeviceData(v29, v27, &GUID_NULL, &v36);
  if ( DisplayName >= 0 )
  {
    if ( (int)CAutoplayDeviceData::GetUI(v36, (struct IAutoPlayUI **)&ppv) >= 0 )
    {
      v8 = 1;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          (__int64)&WPP_7a0817638d453483e40a7fe07acabfe2_Traceguids,
          *v5);
      }
      goto LABEL_33;
    }
    memset_0(psz, 0, 0x208uLL);
    pcbData = 520;
    DisplayName = SHGetValueW(
                    HKEY_LOCAL_MACHINE,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
                    0LL,
                    &pdwType,
                    psz,
                    &pcbData);
    if ( DisplayName >= 0 )
    {
      SHCLSIDFromString(psz, &pclsid);
      DisplayName = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_4d0bbc56_877f_463a_8252_8853f813470f, &ppv);
LABEL_33:
      if ( DisplayName >= 0 && !v8 )
        DisplayName = CAutoplayDeviceData::SetUI(v36, (struct IAutoPlayUI *)ppv);
    }
  }
  LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
  v30 = 1;
  if ( DisplayName >= 0 && !v8 )
  {
    DisplayName = CMountPoint::GetDisplayName(a2, (char *)v48, 0x104u);
    if ( DisplayName >= 0 )
    {
      if ( CAutoPlayParams::_pszDirectVolume && CMountPoint::DriveLettersAreSame((WCHAR *)*v5, v31) )
        CAutoPlayParams::ClearDirectVolume();
      v40 = 0;
      v42 = 0;
      DisplayName = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, int *, int *))(*(_QWORD *)ppv + 48LL))(
                      ppv,
                      v48,
                      &v40,
                      &v42);
      if ( DisplayName >= 0 )
      {
        if ( v40 )
        {
          v41 = 2;
          v28 = 1;
          CAutoPlayParams::_ShowCorruptVolumeTaskDialog(this, a2, &v41);
          if ( v41 == 1 )
          {
            LODWORD(v35) = SHChkDskDriveEx(0LL, (char *)v37);
            v30 = 0;
          }
        }
        else
        {
          v28 = 3;
          if ( !v42 )
            v28 = 2;
        }
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 112LL))(ppv);
    }
  }
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
  CAutoplayDeviceDataManager::RemoveUI((CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager, *v5);
  LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
  CAutoPlayParams::_SqmChkDsk(v32, 1u, v28, v30 + 1, (unsigned int)v35);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
LABEL_51:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v44);
  return (unsigned int)DisplayName;
}
