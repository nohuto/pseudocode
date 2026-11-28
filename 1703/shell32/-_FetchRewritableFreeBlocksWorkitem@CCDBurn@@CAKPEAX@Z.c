/*
 * XREFs of ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z @ 0x1801B1310
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??_GFetchFreeBlocksParams@@QEAAPEAXI@Z @ 0x1801A923C (--_GFetchFreeBlocksParams@@QEAAPEAXI@Z.c)
 *     ?_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B2D10 (-_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     WPP_SF_Sdd @ 0x1801B953C (WPP_SF_Sdd_ea_1801B953C.c)
 */

__int64 __fastcall CCDBurn::_FetchRewritableFreeBlocksWorkitem(FetchFreeBlocksParams *this)
{
  HRESULT v2; // ebx
  int v3; // eax
  CPublishedItemsService *v4; // rcx
  __int64 v5; // rdx
  HKEY v6; // rcx
  SAFEARRAY *psa; // [rsp+30h] [rbp-50h] BYREF
  LPCVOID dwItem1; // [rsp+38h] [rbp-48h] BYREF
  int v10; // [rsp+40h] [rbp-40h] BYREF
  LPVOID v11; // [rsp+48h] [rbp-38h] BYREF
  LPVOID v12; // [rsp+50h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-28h] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v15[8]; // [rsp+68h] [rbp-18h] BYREF

  if ( CoInitializeEx(0LL, 0) < 0 )
    return 0LL;
  ppv = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  psa = 0LL;
  v2 = CoCreateInstance(&CLSID_MsftDiscRecorder2, 0LL, 0x17u, &GUID_27354133_7f64_5b0f_8f00_5d77afbe261e, &ppv);
  if ( v2 < 0 )
    goto LABEL_23;
  v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 104LL))(ppv, *((_QWORD *)this + 1));
  if ( v2 < 0 )
    goto LABEL_23;
  v2 = CoCreateInstance(&CLSID_MsftDiscFormat2Data, 0LL, 0x17u, &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e, &v12);
  if ( v2 < 0 )
    goto LABEL_23;
  v2 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)v12 + 96LL))(v12, ppv);
  if ( v2 < 0 )
    goto LABEL_23;
  v2 = CoCreateInstance(&CLSID_MsftFileSystemImage, 0LL, 0x17u, &GUID_2c941fe1_975b_59be_a960_9a2a262853a5, &v11);
  if ( v2 < 0 )
    goto LABEL_23;
  v2 = (*(__int64 (__fastcall **)(LPVOID, SAFEARRAY **))(*(_QWORD *)v12 + 320LL))(v12, &psa);
  if ( v2 < 0 )
    goto LABEL_23;
  v2 = (*(__int64 (__fastcall **)(LPVOID, SAFEARRAY *))(*(_QWORD *)v11 + 448LL))(v11, psa);
  if ( v2 < 0 )
    goto LABEL_23;
  v3 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *))(*(_QWORD *)v11 + 352LL))(v11, v15);
  v2 = v3;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v11 + 80LL))(v11, &v10);
    v2 = v3;
    if ( v3 >= 0 )
    {
      v6 = *(HKEY *)this;
      *(_QWORD *)Data = (__int64)v10 << 11;
      RegSetValueExW(v6, L"FreeBytes", 0, 3u, Data, 8u);
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_Sdd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          41,
          (unsigned int)&WPP_59e71d0f9f7536703974581770c5b30f_Traceguids,
          (unsigned int)L"FreeBytes",
          Data[0],
          v10);
      }
      if ( (int)CCDBurn::_GetIDListForDriveIndex(*((_DWORD *)this + 4), (struct _ITEMIDLIST_ABSOLUTE **)&dwItem1) >= 0 )
      {
        SHChangeNotify(0x2000, 0, dwItem1, 0LL);
        CoTaskMemFree((LPVOID)dwItem1);
      }
      goto LABEL_23;
    }
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        v5 = 40LL;
        goto LABEL_13;
      }
LABEL_24:
      if ( v4 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 2) != 0 )
        WPP_SF_d(*((_QWORD *)v4 + 2), 42LL, &WPP_59e71d0f9f7536703974581770c5b30f_Traceguids, (unsigned int)v2);
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        v5 = 39LL;
LABEL_13:
        WPP_SF_d(*((_QWORD *)v4 + 2), v5, &WPP_59e71d0f9f7536703974581770c5b30f_Traceguids, (unsigned int)v3);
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
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v12);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return 0LL;
}
