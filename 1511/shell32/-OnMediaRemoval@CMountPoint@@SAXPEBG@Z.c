/*
 * XREFs of ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x180148AE8
 * Callers:
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x180148288 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x180456634 (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AEF7C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800C93F8 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x1800DEA20 (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800E1028 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x180148348 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180149A60 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x18014AE5C (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x18014AF90 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF_S @ 0x18023A104 (WPP_SF_S.c)
 */

void __fastcall CMountPoint::OnMediaRemoval(const unsigned __int16 *a1)
{
  __int64 v2; // rcx
  CMountPoint *v3; // rdi
  _RTL_RUN_ONCE *v4; // rax
  HWND ForegroundWindow; // rax
  __int64 v6; // rcx
  HANDLE v7; // rsi
  __int64 v8; // rbx
  unsigned int DriveNumberW; // eax
  struct CDriveLetterData *DriveLetterData; // rbx
  HLOCAL *v11; // rbx
  __int64 v12; // rdx
  void *v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rax
  DWORD dwProcessId; // [rsp+30h] [rbp-248h] BYREF
  DWORD dwSize[2]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR ExeName[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_S(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 15LL, &WPP_aeea13b1d1abcf15072dfd5b49922d19_Traceguids, a1);
  if ( (unsigned int)CMountPoint::IsDriveLetter(a1) && GetDriveTypeW(a1) == 5 )
  {
    v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    CCritSecDelayInitBase::Enter(v4 + 7);
    ForegroundWindow = GetForegroundWindow();
    GetWindowThreadProcessId(ForegroundWindow, &dwProcessId);
    v7 = OpenProcess(0x1000u, 0, dwProcessId);
    if ( v7 )
    {
      v8 = Global_WindowsStorage_Untyped_MountPoint(v6);
      DriveNumberW = PathGetDriveNumberW(a1);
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
        _AllocStringWorker<CTLocalAllocPolicy>(v13, v12, ExeName, v14, 1LL, v11);
      }
      CloseHandle(v7);
    }
    v15 = Global_WindowsStorage_Untyped_MountPoint(v6);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v15 + 56));
  }
  if ( !(unsigned __int8)CMountPoint::_LocalDriveIsCoveredByNetDrive(a1, 0LL) )
  {
    if ( (unsigned int)CMountPoint::IsDriveLetter(a1) )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 16LL, &WPP_aeea13b1d1abcf15072dfd5b49922d19_Traceguids);
      CDBurn_OnMediaChange(0, a1);
    }
    SHChangeNotify(64, 5u, a1, 0LL);
    CMountPoint::NotifyDeviceUpdateLocations();
    _CloseAutoplayPrompt(a1);
    if ( (int)CMountPoint::GetMountPoint((__int64)a1, 0, (struct CMountPoint **)dwSize) >= 0 )
    {
      v3 = *(CMountPoint **)dwSize;
      (*(void (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)dwSize + 32LL))(*(_QWORD *)dwSize, L"Shell");
      CMountPoint::Release(v3);
    }
  }
}
