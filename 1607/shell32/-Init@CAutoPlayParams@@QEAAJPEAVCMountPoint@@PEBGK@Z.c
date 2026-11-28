/*
 * XREFs of ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x1803038C0
 * Callers:
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x180451CD0 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800ADA80 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800ADE34 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     SHCLSIDFromString @ 0x18010AF80 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x18027AEF0 (WPP_SF_S.c)
 *     SHChkDskDriveEx @ 0x1802AA3F8 (SHChkDskDriveEx.c)
 *     ?DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z @ 0x1802E2AC4 (-DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z.c)
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x1802E2B80 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 *     ?ClearDirectVolume@CAutoPlayParams@@SAJXZ @ 0x180302BC8 (-ClearDirectVolume@CAutoPlayParams@@SAJXZ.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x1803034C0 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 *     ?_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z @ 0x180305EB0 (-_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z.c)
 *     ?_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x180306818 (-_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z @ 0x180307228 (-_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z.c)
 *     ?_SqmChkDsk@CAutoPlayParams@@AEAAXKKKK@Z @ 0x1803076DC (-_SqmChkDsk@CAutoPlayParams@@AEAAXKKKK@Z.c)
 *     ?Create@CAutoplayContentHandler@@SAJPEAPEAUIAutoplayContentHandler@@KPEBG@Z @ 0x180371F6C (-Create@CAutoplayContentHandler@@SAJPEAPEAUIAutoplayContentHandler@@KPEBG@Z.c)
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18044F488 (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@.c)
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x18044F504 (-GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x18044F630 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z @ 0x18044F6BC (-SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z.c)
 */

__int64 __fastcall CAutoPlayParams::Init(
        CAutoPlayParams *this,
        struct CMountPoint *a2,
        unsigned __int16 *pszName,
        int a4)
{
  const unsigned __int16 **v5; // r15
  unsigned __int64 v6; // r9
  int v8; // edi
  int v11; // eax
  int DisplayName; // r14d
  int v13; // eax
  const unsigned __int16 *v14; // r8
  int v15; // ecx
  int v16; // ecx
  _QWORD *v17; // rcx
  bool v18; // zf
  int v19; // eax
  const unsigned __int16 *v20; // r8
  unsigned int v21; // edx
  const unsigned __int16 *v22; // r8
  int v23; // eax
  struct IAutoplayContentHandler *v24; // rbx
  int v25; // eax
  CAutoPlayParams *v26; // rcx
  const unsigned __int16 *v27; // rdx
  int v28; // r12d
  unsigned int v29; // ebx
  CAutoplayDeviceDataManager *v30; // rcx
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
  v15 = *((_DWORD *)this + 3);
  *((_DWORD *)this + 4) = v13;
  v16 = v15 & 0x1FED;
  if ( v16 )
    *((_QWORD *)this + 6) = a2;
  if ( v16 == 0 || (v13 & 1) == 0 )
  {
    v19 = v13 & 1;
    goto LABEL_10;
  }
  if ( !CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6)) )
  {
    v19 = (*(__int64 (__fastcall **)(_QWORD *))(*v17 + 536LL))(v17);
LABEL_10:
    v18 = v19 == 0;
    goto LABEL_11;
  }
  v18 = (*(_BYTE *)(v17[72] + 56LL) & 2) == 0;
LABEL_11:
  if ( v18 || (SHWindowsPolicy(&POLID_NoAutorun) & 1) != 0 )
    *((_DWORD *)this + 4) &= ~1u;
  if ( CAutoPlayParams::_InitCustomEvent(this, *v5, v14) )
    *((_DWORD *)this + 4) |= 0x40000u;
  CAutoPlayParams::_ParseCameraIntent(this, *v5, v20);
  v44 = 0LL;
  if ( (int)GetShellFolder(pszName, &v44) >= 0 )
  {
    v22 = *v5;
    v35 = 0LL;
    v23 = CAutoplayContentHandler::Create(&v35, v21, v22);
    v24 = v35;
    if ( v23 >= 0 )
    {
      if ( (*(int (__fastcall **)(struct IAutoplayContentHandler *, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v35 + 88LL))(
             v35,
             1LL,
             0LL,
             &psz1) < 0
        || StrCmpW(psz1, L"MSUseAdvancedStorageOptions") )
      {
        v18 = (*((_DWORD *)this + 4) & 0xFFFFF0FF) == 0;
        *((_DWORD *)this + 4) &= 0xFFFFF0FF;
        v25 = *((_DWORD *)this + 4);
        if ( v18 )
          v25 = 0x10000;
        *((_DWORD *)this + 4) = v25;
      }
      CoTaskMemFree((LPVOID)psz1);
    }
    if ( v24 )
      (*(void (__fastcall **)(struct IAutoplayContentHandler *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 504LL))(*((_QWORD *)this + 5)) )
  {
    CAutoPlayParams::_SqmChkDsk(v26, 2u, 0, 0, 0);
    goto LABEL_51;
  }
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
  v27 = *v5;
  LODWORD(v35) = 0;
  v28 = 0;
  ppv = 0LL;
  v29 = 0;
  DisplayName = CAutoplayDeviceDataManager::GetOrAddDeviceData(v30, v27, &GUID_NULL, &v36);
  if ( DisplayName >= 0 )
  {
    if ( (int)CAutoplayDeviceData::GetUI(v36, (struct IAutoPlayUI **)&ppv) >= 0 )
    {
      v28 = 1;
      if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          (__int64)&WPP_01d0d9291a7536a030593bf7b94196e6_Traceguids,
          *v5);
      goto LABEL_34;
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
      DisplayName = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_9394e091_a034_4f1b_b088_5b53a06c65fa, &ppv);
LABEL_34:
      if ( DisplayName >= 0 && !v28 )
        DisplayName = CAutoplayDeviceData::SetUI(v36, (struct IAutoPlayUI *)ppv);
    }
  }
  LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
  if ( DisplayName >= 0 && !v28 )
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
          v29 = 1;
          CAutoPlayParams::_ShowCorruptVolumeTaskDialog(this, a2, &v41);
          if ( v41 == 1 )
          {
            LODWORD(v35) = SHChkDskDriveEx(0LL, (char *)v37);
            v8 = 1;
          }
        }
        else
        {
          v29 = (v42 != 0) + 2;
        }
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 104LL))(ppv);
    }
  }
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
  CAutoplayDeviceDataManager::RemoveUI((CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager, *v5);
  LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
  CAutoPlayParams::_SqmChkDsk(v32, 1u, v29, 2 - (v8 != 0), (unsigned int)v35);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
LABEL_51:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v44);
  return (unsigned int)DisplayName;
}
