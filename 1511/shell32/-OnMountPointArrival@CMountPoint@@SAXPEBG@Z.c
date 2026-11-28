/*
 * XREFs of ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180456D48
 * Callers:
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1804567D0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180457694 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AEF7C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180149A60 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x18014AF90 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x18014AFFC (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x18022B4B0 (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 *     WPP_SF_S @ 0x18023A104 (WPP_SF_S.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1804332F8 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x180434398 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 *     WPP_SF_DDDDDD @ 0x180457EF8 (WPP_SF_DDDDDD.c)
 */

void __fastcall CMountPoint::OnMountPointArrival(wchar_t *a1)
{
  __int64 v2; // rcx
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  BOOL IsDriveLetter; // ebx
  LONG v8; // ecx
  CMountPoint *v9; // rbx
  int v10; // r12d
  int v11; // r15d
  int v12; // r14d
  int v13; // ebp
  int v14; // esi
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  CMountPoint *v18; // [rsp+50h] [rbp-38h] BYREF

  v2 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xCu,
      (__int64)&WPP_aeea13b1d1abcf15072dfd5b49922d19_Traceguids,
      a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_OnMountPointArrival_Start);
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
  CCritSecDelayInitBase::Enter(v3 + 7);
  if ( !CMountPoint::IsDriveLetter(a1) )
  {
    v5 = Global_WindowsStorage_Untyped_MountPoint(v4);
    CRegSupport::RSSetTextValue((CRegSupport *)(v5 + 1176), 0LL, a1, &pvParam, 0xFFFFFFFF);
  }
  v6 = Global_WindowsStorage_Untyped_MountPoint(v4);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 56));
  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive((__int64)a1, 1u) )
  {
    IsDriveLetter = CMountPoint::IsDriveLetter(a1);
    if ( IsDriveLetter )
    {
      CDBurn_OnDeviceChange(1, a1);
      v8 = 256;
    }
    else
    {
      v8 = 0x2000;
    }
    SHChangeNotify(v8, 5u, a1, 0LL);
    if ( IsDriveLetter )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v18);
      if ( (int)CMountPoint::GetMountPoint((__int64)a1, 1u, &v18) >= 0 )
      {
        v9 = v18;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        {
          v10 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v18 + 488LL))(v18);
          v11 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v9 + 480LL))(v9);
          v12 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v9 + 368LL))(v9);
          v13 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v9 + 472LL))(v9);
          v14 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v9 + 352LL))(v9);
          v15 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v9 + 360LL))(v9);
          WPP_SF_DDDDDD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), v16, v17, v15, v14, v13, v12, v11, v10);
        }
        if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v9 + 360LL))(v9)
          || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v9 + 352LL))(v9)
          || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v9 + 472LL))(v9)
          && !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v9 + 368LL))(v9)
          && (!(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v9 + 480LL))(v9)
           || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v9 + 488LL))(v9)) )
        {
          CMountPoint::DoAutorun(a1, 2);
        }
      }
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v18);
    }
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_OnMountPointArrival_Stop);
}
