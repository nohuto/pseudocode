/*
 * XREFs of ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180461AD4
 * Callers:
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1804615F0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180462298 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AD404 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800AD9CC (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800ADA80 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x18012D068 (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x18012D3AC (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x18026BF00 (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x180451CD0 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x180452C78 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

void __fastcall CMountPoint::OnMountPointArrival(unsigned __int16 *pszName)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  BOOL IsDriveLetter; // ebx
  LONG v8; // ecx
  CMountPoint *v9; // rbx
  CMountPoint *v10; // [rsp+30h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)pszName, &Shell32_MountPoint_OnMountPointArrival_Start);
  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(pszName);
  CCritSecDelayInitBase::Enter(v2 + 7);
  if ( !CMountPoint::IsDriveLetter(pszName) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    CRegSupport::RSSetTextValue((CRegSupport *)(v4 + 1176), 0LL, pszName, &pszPath, 0xFFFFFFFF);
  }
  v5 = Global_WindowsStorage_Untyped_MountPoint(v3);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 56));
  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive(pszName, 1u) )
  {
    IsDriveLetter = CMountPoint::IsDriveLetter(pszName);
    if ( IsDriveLetter )
    {
      CDBurn_OnDeviceChange(1, pszName);
      v8 = 256;
    }
    else
    {
      v8 = 0x2000;
    }
    SHChangeNotify(v8, 5u, pszName, 0LL);
    if ( IsDriveLetter )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v10);
      if ( (int)CMountPoint::GetMountPoint(pszName, 1u, &v10) >= 0 )
      {
        v9 = v10;
        if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v10 + 360LL))(v10)
          || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v9 + 352LL))(v9)
          || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v9 + 472LL))(v9)
          && !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v9 + 368LL))(v9)
          && (!(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v9 + 480LL))(v9)
           || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v9 + 488LL))(v9)) )
        {
          CMountPoint::DoAutorun(pszName, 2);
        }
      }
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v10);
    }
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v6, &Shell32_MountPoint_OnMountPointArrival_Stop);
}
