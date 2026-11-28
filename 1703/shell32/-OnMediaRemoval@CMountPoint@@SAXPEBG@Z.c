/*
 * XREFs of ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1800D7E58
 * Callers:
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1800D7D48 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x1803D0FF0 (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 * Callees:
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800284C8 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180028CE8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180029B9C (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180046CD8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180056120 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x180098C3C (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B8C8C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1800D7E00 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x1800D7F44 (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800D805C (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMountPoint::OnMediaRemoval(LPCWSTR lpString2)
{
  __int64 v2; // rcx
  CMountPoint *v3; // rbx
  _RTL_RUN_ONCE *v4; // rax
  HWND ForegroundWindow; // rax
  __int64 v6; // rcx
  HANDLE v7; // rsi
  __int64 v8; // rbx
  unsigned int DriveNumberW; // eax
  struct CDriveLetterData *DriveLetterData; // rbx
  HLOCAL *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rax
  DWORD dwProcessId; // [rsp+30h] [rbp-238h] BYREF
  DWORD dwSize[2]; // [rsp+38h] [rbp-230h] BYREF
  WCHAR ExeName[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( CMountPoint::IsDriveLetter(lpString2) && GetDriveTypeW(lpString2) == 5 )
  {
    v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    CCritSecDelayInitBase::Enter(v4 + 7);
    ForegroundWindow = GetForegroundWindow();
    GetWindowThreadProcessId(ForegroundWindow, &dwProcessId);
    v7 = OpenProcess(0x1000u, 0, dwProcessId);
    if ( v7 )
    {
      v8 = Global_WindowsStorage_Untyped_MountPoint(v6);
      DriveNumberW = PathGetDriveNumberW(lpString2);
      DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v8 + 264), DriveNumberW);
      *((_DWORD *)DriveLetterData + 5) = dwProcessId;
      dwSize[0] = 260;
      if ( QueryFullProcessImageNameW(v7, 0, ExeName, dwSize) )
      {
        v11 = (HLOCAL *)((char *)DriveLetterData + 24);
        LocalFree(*v11);
        *v11 = 0LL;
        v14 = -1LL;
        do
          ++v14;
        while ( ExeName[v14] );
        _AllocStringWorker<CTLocalAllocPolicy>(v13, v12, ExeName, v14, 1LL, (STRSAFE_LPWSTR *)v11);
      }
      CloseHandle(v7);
    }
    v15 = Global_WindowsStorage_Untyped_MountPoint(v6);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v15 + 56));
  }
  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive((__int64)lpString2, 0) )
  {
    if ( CMountPoint::IsDriveLetter(lpString2) )
      CDBurn_OnMediaChange(0, lpString2);
    SHChangeNotify(64, 5u, lpString2, 0LL);
    CMountPoint::NotifyDeviceUpdateLocations();
    _CloseAutoplayPrompt(lpString2);
    if ( (int)CMountPoint::GetMountPoint((__int64)lpString2, 0, (struct CMountPoint **)dwSize) >= 0 )
    {
      v3 = *(CMountPoint **)dwSize;
      (*(void (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)dwSize + 32LL))(*(_QWORD *)dwSize, L"Shell");
      CMountPoint::Release(v3);
    }
  }
}
