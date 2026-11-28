/*
 * XREFs of ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x1803D4CA0
 * Callers:
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1800EE8AC (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1803D4940 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     SHTestTokenMembership @ 0x18008AB40 (SHTestTokenMembership.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x18008E734 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800A83C8 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800A9074 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1800EE964 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800EEC58 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1801F025C (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1803C3464 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     IsUserAProtectedAdmin @ 0x1803D5E28 (IsUserAProtectedAdmin.c)
 */

void __fastcall CMountPoint::OnMediaArrival(unsigned __int16 *pszName)
{
  BOOL IsDriveLetter; // ebx
  char *v3; // rbx
  CMountPoint *v4; // [rsp+40h] [rbp-238h] BYREF
  WCHAR RootPathName[264]; // [rsp+50h] [rbp-228h] BYREF

  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive((__int64)pszName, 1u) )
  {
    IsDriveLetter = CMountPoint::IsDriveLetter(pszName);
    if ( IsDriveLetter )
      CDBurn_OnMediaChange(1, pszName);
    SHChangeNotify(32, 5u, pszName, 0LL);
    if ( IsDriveLetter )
      CMountPoint::DoAutorun(pszName, 1);
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
    if ( ((unsigned int)IsUserAProtectedAdmin() || SHTestTokenMembership(0LL, 0x220u))
      && (int)CMountPoint::GetMountPoint((__int64)pszName, 1u, &v4) >= 0 )
    {
      v3 = (char *)v4;
      if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v4 + 392LL))(v4)
        && !(*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v3 + 528LL))(v3)
        && (int)StringCchCopyW((char *)RootPathName, 260LL, v3 + 52) >= 0
        && !GetVolumeInformationW(RootPathName, 0LL, 0, 0LL, 0LL, 0LL, 0LL, 0)
        && GetLastError() == 1005 )
      {
        if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v3 + 464LL))(v3) )
          HandleUnrecognizedFileSystem(0LL, 0LL, *(_BYTE *)pszName, (struct CMountPoint *)v3);
      }
      CMountPoint::Release((CMountPoint *)v3);
    }
  }
}
