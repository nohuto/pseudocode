/*
 * XREFs of ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x1802A3824
 * Callers:
 *     ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x1802A23B0 (-ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800082D8 (--1CExecuteItem@@QEAA@XZ.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1800083EC (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180008464 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IsBiDiLocalizedSystemEx @ 0x18006DF38 (IsBiDiLocalizedSystemEx.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AEAUPoint@Foundation@4@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@012@AEAUPoint@Foundation@Windows@@AEAUtagRECT@@@Z @ 0x1802A0120 (--$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AEAUPoint_ea_1802A0120.c)
 */

__int64 __fastcall CAutoPlayDirect::_ExecutePathWithSite(CAutoPlayDirect *this, const unsigned __int16 *a2)
{
  int Instance; // ebx
  __int64 v4; // r9
  int v5; // eax
  int v6; // eax
  void (__fastcall ***v7)(_QWORD, GUID *, CRecycleBinManager **); // rdi
  BOOL v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h] BYREF
  void (__fastcall ***v11)(_QWORD, GUID *, CRecycleBinManager **); // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  BOOL v13[2]; // [rsp+50h] [rbp-B0h] BYREF
  BOOL v14[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v15; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v16[4]; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v17[22]; // [rsp+80h] [rbp-80h] BYREF
  CRecycleBinManager *v18[6]; // [rsp+130h] [rbp+30h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  Instance = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( Instance >= 0 )
  {
    v10 = 0LL;
    *(_QWORD *)v14 = 0LL;
    v15 = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_ImmersiveShell,
                 0LL,
                 4u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)v14);
    if ( Instance >= 0 )
    {
      v11 = 0LL;
      Instance = (*(__int64 (__fastcall **)(_QWORD, SID *, GUID *, void (__fastcall ****)(_QWORD, GUID *, CRecycleBinManager **)))(**(_QWORD **)v14 + 24LL))(
                   *(_QWORD *)v14,
                   &SID_IImmersiveMonitorService,
                   &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                   &v11);
      if ( Instance >= 0 )
      {
        v16[0] = 0;
        v16[1] = 0;
        *(_QWORD *)v13 = 0LL;
        if ( ((int (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, CRecycleBinManager **), _DWORD *, SID *, GUID *, BOOL *))(*v11)[12])(
               v11,
               v16,
               &SID_ImmersiveLayout,
               &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
               v13) >= 0
          || (Instance = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, CRecycleBinManager **), _QWORD, SID *, GUID *, BOOL *))(*v11)[9])(
                           v11,
                           0LL,
                           &SID_ImmersiveLayout,
                           &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                           v13),
              Instance >= 0) )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *))(**(_QWORD **)v13 + 64LL))(
                       *(_QWORD *)v13,
                       4LL,
                       &v15);
          if ( Instance >= 0 )
          {
            v9 = 0;
            SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
              L"DisplayToastAtBottom",
              v4,
              &v9);
            if ( (unsigned int)IsBiDiLocalizedSystemEx() )
              v5 = v15;
            else
              v5 = DWORD2(v15) - 1;
            *(float *)&v10 = (float)v5;
            if ( v9 )
              v6 = HIDWORD(v15) - 1;
            else
              v6 = DWORD1(v15);
            *((float *)&v10 + 1) = (float)v6;
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v13);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
      if ( Instance >= 0 )
      {
        v11 = 0LL;
        Instance = Microsoft::WRL::Details::MakeAndInitialize<CLauncherOptions,Windows::System::ILauncherOptions,Windows::Foundation::Point &,tagRECT &>(
                     (__int64 *)&v11,
                     &v10,
                     (__int64)&v15);
        if ( Instance >= 0 )
        {
          CExecuteItem::CExecuteItem((CExecuteItem *)v17, (struct IShellItem *)ppv);
          v7 = v11;
          SafeRelease<IUnknown>(v18);
          if ( v7 )
            (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, v18);
          Instance = CExecuteItem::Execute((const CHAR **)v17);
          SafeRelease<IUnknown>(v18);
          CExecuteItem::~CExecuteItem(v17);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v14);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
