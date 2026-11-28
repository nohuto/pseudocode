/*
 * XREFs of ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180456B40
 * Callers:
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x180148288 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1804567D0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AEF7C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     SHTestTokenMembership @ 0x1800D8060 (SHTestTokenMembership.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x180148348 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?GetMountPointName@CMtPtLocal@@QEAAJPEAGK@Z @ 0x1801491EC (-GetMountPointName@CMtPtLocal@@QEAAJPEAGK@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180149A60 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x18014AF90 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF_S @ 0x18023A104 (WPP_SF_S.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x18024A458 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1804332F8 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     IsUserAProtectedAdmin @ 0x18050BFA4 (IsUserAProtectedAdmin.c)
 */

void __fastcall CMountPoint::OnMediaArrival(wchar_t *a1)
{
  BOOL IsDriveLetter; // ebx
  struct CMountPoint *v3; // rdi
  CMtPtLocal *v4; // [rsp+40h] [rbp-238h] BYREF
  WCHAR RootPathName[264]; // [rsp+50h] [rbp-228h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xAu,
      (__int64)&WPP_aeea13b1d1abcf15072dfd5b49922d19_Traceguids,
      a1);
  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive((__int64)a1, 1u) )
  {
    IsDriveLetter = CMountPoint::IsDriveLetter(a1);
    if ( IsDriveLetter )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xBu, (__int64)&WPP_aeea13b1d1abcf15072dfd5b49922d19_Traceguids);
      CDBurn_OnMediaChange(1, a1);
    }
    SHChangeNotify(32, 5u, a1, 0LL);
    if ( IsDriveLetter )
      CMountPoint::DoAutorun(a1, 1);
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
    if ( ((unsigned int)IsUserAProtectedAdmin() || SHTestTokenMembership(0LL, 0x220u))
      && (int)CMountPoint::GetMountPoint((__int64)a1, 1u, &v4) >= 0 )
    {
      v3 = v4;
      if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)v4 + 392LL))(v4)
        && !(*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v3 + 528LL))(v3)
        && (int)CMtPtLocal::GetMountPointName(v3, (char *)RootPathName) >= 0
        && !GetVolumeInformationW(RootPathName, 0LL, 0, 0LL, 0LL, 0LL, 0LL, 0)
        && GetLastError() == 1005 )
      {
        if ( (*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v3 + 464LL))(v3) )
          HandleUnrecognizedFileSystem(0LL, 0LL, *(_BYTE *)a1, v3);
      }
      CMountPoint::Release(v3);
    }
  }
}
