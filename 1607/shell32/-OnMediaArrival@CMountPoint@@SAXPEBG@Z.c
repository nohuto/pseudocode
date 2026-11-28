/*
 * XREFs of ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180461940
 * Callers:
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x18012D2EC (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1804615F0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 * Callees:
 *     SHTestTokenMembership @ 0x18008E4A0 (SHTestTokenMembership.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AD268 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AD404 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800AD9CC (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x18012D3AC (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x18012D624 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?GetMountPointName@CMtPtLocal@@QEAAJPEAGK@Z @ 0x18012E1C8 (-GetMountPointName@CMtPtLocal@@QEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1802A6818 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x180451CD0 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     IsUserAProtectedAdmin @ 0x180462A1C (IsUserAProtectedAdmin.c)
 */

void __fastcall CMountPoint::OnMediaArrival(unsigned __int16 *pszName)
{
  BOOL IsDriveLetter; // ebx
  CMtPtLocal *v3; // rbx
  CMtPtLocal *v4; // [rsp+40h] [rbp-238h] BYREF
  WCHAR RootPathName[264]; // [rsp+50h] [rbp-228h] BYREF

  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive(pszName, 1u) )
  {
    IsDriveLetter = CMountPoint::IsDriveLetter(pszName);
    if ( IsDriveLetter )
      CDBurn_OnMediaChange(1, pszName);
    SHChangeNotify(32, 5u, pszName, 0LL);
    if ( IsDriveLetter )
      CMountPoint::DoAutorun(pszName, 1);
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
    if ( ((unsigned int)IsUserAProtectedAdmin() || SHTestTokenMembership(0LL, 0x220u))
      && (int)CMountPoint::GetMountPoint(pszName, 1u, &v4) >= 0 )
    {
      v3 = v4;
      if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)v4 + 392LL))(v4)
        && !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)v3 + 528LL))(v3)
        && (int)CMtPtLocal::GetMountPointName(v3, (char *)RootPathName) >= 0
        && !GetVolumeInformationW(RootPathName, 0LL, 0, 0LL, 0LL, 0LL, 0LL, 0)
        && GetLastError() == 1005 )
      {
        if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)v3 + 464LL))(v3) )
          HandleUnrecognizedFileSystem(0LL, 0LL, *(_BYTE *)pszName, v3);
      }
      CMountPoint::Release(v3);
    }
  }
}
