/*
 * XREFs of ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z @ 0x180231F30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??_GFetchFreeBlocksParams@@QEAAPEAXI@Z @ 0x18022A794 (--_GFetchFreeBlocksParams@@QEAAPEAXI@Z.c)
 *     ?_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180233A80 (-_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     WPP_SF_Sdd @ 0x18023A4D0 (WPP_SF_Sdd_ea_18023A4D0.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 */

__int64 __fastcall CCDBurn::_FetchRewritableFreeBlocksWorkitem(FetchFreeBlocksParams *this)
{
  HRESULT Instance; // ebx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rdx
  HKEY v6; // rcx
  SAFEARRAY *psa; // [rsp+30h] [rbp-50h] BYREF
  LPCVOID dwItem1; // [rsp+38h] [rbp-48h] BYREF
  BOOL v10[2]; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+48h] [rbp-38h] BYREF
  BOOL ppv[2]; // [rsp+50h] [rbp-30h] BYREF
  BOOL SecuritySet[2]; // [rsp+58h] [rbp-28h] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v15[8]; // [rsp+68h] [rbp-18h] BYREF

  if ( CoInitializeEx(0LL, 0) < 0 )
    return 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  *(_QWORD *)ppv = 0LL;
  *(_QWORD *)v10 = 0LL;
  psa = 0LL;
  Instance = CoCreateInstance(
               &CLSID_MsftDiscRecorder2,
               0LL,
               0x17u,
               &GUID_27354133_7f64_5b0f_8f00_5d77afbe261e,
               (LPVOID *)SecuritySet);
  if ( Instance < 0 )
    goto LABEL_23;
  Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 104LL))(
               *(_QWORD *)SecuritySet,
               *((_QWORD *)this + 1));
  if ( Instance < 0 )
    goto LABEL_23;
  Instance = CoCreateInstance(
               &CLSID_MsftDiscFormat2Data,
               0LL,
               0x17u,
               &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
               (LPVOID *)ppv);
  if ( Instance < 0 )
    goto LABEL_23;
  Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)ppv + 96LL))(
               *(_QWORD *)ppv,
               *(_QWORD *)SecuritySet);
  if ( Instance < 0 )
    goto LABEL_23;
  Instance = CoCreateInstance(
               &CLSID_MsftFileSystemImage,
               0LL,
               0x17u,
               &GUID_2c941fe1_975b_59be_a960_9a2a262853a5,
               (LPVOID *)v10);
  if ( Instance < 0 )
    goto LABEL_23;
  Instance = (*(__int64 (__fastcall **)(_QWORD, SAFEARRAY **))(**(_QWORD **)ppv + 320LL))(*(_QWORD *)ppv, &psa);
  if ( Instance < 0 )
    goto LABEL_23;
  Instance = (*(__int64 (__fastcall **)(_QWORD, SAFEARRAY *))(**(_QWORD **)v10 + 448LL))(*(_QWORD *)v10, psa);
  if ( Instance < 0 )
    goto LABEL_23;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v10 + 352LL))(*(_QWORD *)v10, v15);
  Instance = v3;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v10 + 80LL))(*(_QWORD *)v10, &v11);
    Instance = v3;
    if ( v3 >= 0 )
    {
      v6 = *(HKEY *)this;
      *(_QWORD *)Data = (__int64)v11 << 11;
      RegSetValueExW(v6, L"FreeBytes", 0, 3u, Data, 8u);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_Sdd(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          41,
          (unsigned int)&WPP_c976f355a055615e20dd04c029177930_Traceguids,
          (unsigned int)L"FreeBytes",
          Data[0],
          v11);
      if ( (int)CCDBurn::_GetIDListForDriveIndex(*((_DWORD *)this + 4), (LPITEMIDLIST *)&dwItem1) >= 0 )
      {
        SHChangeNotify(0x2000, 0, dwItem1, 0LL);
        CoTaskMemFree((LPVOID)dwItem1);
      }
      goto LABEL_23;
    }
    v4 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
    {
      if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      {
        v5 = 40LL;
        goto LABEL_13;
      }
LABEL_24:
      if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 28) & 2) != 0 )
        WPP_SF_d(*(_QWORD *)(v4 + 16), 42LL, &WPP_c976f355a055615e20dd04c029177930_Traceguids, (unsigned int)Instance);
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
    {
      if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      {
        v5 = 39LL;
LABEL_13:
        WPP_SF_d(*(_QWORD *)(v4 + 16), v5, &WPP_c976f355a055615e20dd04c029177930_Traceguids, (unsigned int)v3);
LABEL_23:
        v4 = WPP_GLOBAL_Control;
        goto LABEL_24;
      }
      goto LABEL_24;
    }
  }
  if ( psa )
    SafeArrayDestroy(psa);
  if ( this )
    FetchFreeBlocksParams::`scalar deleting destructor'(this);
  CoUninitialize();
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v10);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(ppv);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return 0LL;
}
