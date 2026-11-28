/*
 * XREFs of ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1803D4E34
 * Callers:
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1803D4940 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1803D56C0 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180030884 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800837E8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x18008E734 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800A83C8 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1800EE964 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FF0E4 (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1801AA80C (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1803C3464 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1803C4574 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

void __fastcall CMountPoint::OnMountPointArrival(unsigned __int16 *pszName)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  BOOL IsDriveLetter; // r14d
  __int64 v8; // r8
  bool v9; // r15
  LPITEMIDLIST v10; // rbx
  LONG v11; // ebx
  LPCVOID v12; // rbx
  ITEMIDLIST *v13; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+48h] [rbp-C0h]
  LPCVOID dwItem2; // [rsp+50h] [rbp-B8h] BYREF
  _WORD dwItem1[4]; // [rsp+58h] [rbp-B0h] BYREF
  int v17; // [rsp+60h] [rbp-A8h]
  struct _WIN32_FIND_DATAW v18; // [rsp+68h] [rbp-A0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)pszName, (__int64)&Shell32_MountPoint_OnMountPointArrival_Start);
  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(pszName);
  CCritSecDelayInitBase::Enter(v2 + 7);
  if ( !CMountPoint::IsDriveLetter(pszName) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    CRegSupport::RSSetTextValue((CRegSupport *)(v4 + 1176), 0LL, pszName, &pszStart, 0xFFFFFFFF);
  }
  v5 = Global_WindowsStorage_Untyped_MountPoint(v3);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 56));
  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive((__int64)pszName, 1u) )
  {
    IsDriveLetter = CMountPoint::IsDriveLetter(pszName);
    if ( IsDriveLetter )
    {
      dwItem2 = 0LL;
      v13 = 0LL;
      dwItem1[3] = 0;
      v17 = 0;
      *(_DWORD *)&dwItem1[1] = 26;
      dwItem1[0] = 10;
      LOBYTE(v14) = 1;
      memset_0(&v18, 0, sizeof(v18));
      v18.dwFileAttributes = 0;
      v9 = (int)SHSimpleIDListFromFindDataAndFlags(pszName, &v18, v8, &v13) >= 0;
      if ( (_BYTE)v14 )
      {
        v10 = v13;
        if ( v13 != dwItem2 )
        {
          if ( dwItem2 )
            CoTaskMemFree((LPVOID)dwItem2);
          dwItem2 = v10;
        }
      }
      if ( v9 )
        SHChangeNotify(0x4000000, 0, dwItem1, dwItem2);
      CDBurn_OnDeviceChange(1, pszName);
      v11 = 256;
      if ( dwItem2 )
        CoTaskMemFree((LPVOID)dwItem2);
    }
    else
    {
      v11 = 0x2000;
    }
    SHChangeNotify(v11, 5u, pszName, 0LL);
    if ( IsDriveLetter )
    {
      dwItem2 = 0LL;
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease((CMountPoint **)&dwItem2);
      if ( (int)CMountPoint::GetMountPoint((__int64)pszName, 1u, (struct CMountPoint **)&dwItem2) >= 0 )
      {
        v12 = dwItem2;
        if ( (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem2 + 360LL))(dwItem2)
          || (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)v12 + 352LL))(v12)
          || (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)v12 + 472LL))(v12)
          && !(*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)v12 + 368LL))(v12)
          && (!(*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)v12 + 480LL))(v12)
           || (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)v12 + 488LL))(v12)) )
        {
          CMountPoint::DoAutorun(pszName, 2);
        }
      }
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease((CMountPoint **)&dwItem2);
    }
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v6, (__int64)&Shell32_MountPoint_OnMountPointArrival_Stop);
}
