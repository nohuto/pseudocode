/*
 * XREFs of ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x1801A19CC
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18017B1E0 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180052CB4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180182F00 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?AddCameraRollSourceDirectoriesIfNecessary@Personalization@SystemSettings@@YAJPEAV?$CCoSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEFAU_ITEMIDLIST@@@@@@@Z @ 0x1801A1020 (-AddCameraRollSourceDirectoriesIfNecessary@Personalization@SystemSettings@@YAJPEAV-$CCoSimpleArr.c)
 *     ?CreateIShellItemArrayFromPIDLs@Personalization@SystemSettings@@YAJPEAV?$CCoSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEFAU_ITEMIDLIST@@@@@@PEAPEAUIShellItemArray@@@Z @ 0x1801A11BC (-CreateIShellItemArrayFromPIDLs@Personalization@SystemSettings@@YAJPEAV-$CCoSimpleArray@PEFAU_IT.c)
 *     InitPropVariantFromStringEx @ 0x1801A1F3C (InitPropVariantFromStringEx.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::RetrieveImageSourceDirectoriesFromRegistry(
        SystemSettings::Personalization *this,
        struct IShellItemArray **a2)
{
  __int64 v3; // rdx
  int inited; // ebx
  __int64 v5; // r8
  __int64 v6; // r9
  LPITEMIDLIST *v7; // rsi
  unsigned __int64 v8; // rdi
  unsigned int v9; // r14d
  void *v10; // r8
  int v11; // ecx
  LPITEMIDLIST *v12; // rdx
  LPVOID v13; // rax
  unsigned int v14; // r14d
  __int64 v15; // rax
  void **ppv; // [rsp+28h] [rbp-E0h]
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-C8h] BYREF
  void *v20; // [rsp+48h] [rbp-C0h] BYREF
  LPITEMIDLIST *v21; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v22; // [rsp+58h] [rbp-B0h]
  __int64 v23; // [rsp+60h] [rbp-A8h]
  __int64 v24; // [rsp+68h] [rbp-A0h]
  int v25; // [rsp+70h] [rbp-98h] BYREF
  LPCITEMIDLIST ppidlLast[2]; // [rsp+78h] [rbp-90h] BYREF
  PROPVARIANT pvar; // [rsp+88h] [rbp-80h] BYREF
  wchar_t Buffer[264]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v29[264]; // [rsp+2B8h] [rbp+1B0h] BYREF

  ppidlLast[1] = (LPCITEMIDLIST)-2LL;
  inited = StringCchCopyW(
             v29,
             0x104uLL,
             (size_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers");
  v7 = 0LL;
  v21 = 0LL;
  v8 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v9 = 1;
  if ( inited >= 0 )
  {
    do
    {
      if ( v9 > 0xA )
        break;
      LODWORD(ppv) = v9;
      inited = StringCchPrintfW(Buffer, 260LL, L"%s%u", L"SlideshowDirectoryPath", ppv);
      if ( inited >= 0
        && (int)SHRegAllocData(HKEY_CURRENT_USER, (const WCHAR *)v29, (const WCHAR *)Buffer, v6, &pv) >= 0 )
      {
        inited = InitPropVariantFromStringEx(pv, v3, &pvar);
        if ( inited >= 0 )
        {
          pidl = 0LL;
          inited = ILLoadFromStreamEx(pvar.pStream, &pidl);
          if ( inited >= 0 )
          {
            v20 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
            if ( SHBindToFolderIDListParentEx(
                   0LL,
                   pidl,
                   0LL,
                   &GUID_000214e6_0000_0000_c000_000000000046,
                   &v20,
                   ppidlLast) < 0
              || (v25 = 0x1000000,
                  (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)v20 + 72LL))(
                    v20,
                    1LL,
                    ppidlLast,
                    &v25) < 0)
              || v8 == v24
              && (v11 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                          &v21,
                          v8 + 1,
                          v10),
                  v8 = v22,
                  v7 = v21,
                  v11 < 0) )
            {
              ILFree(pidl);
            }
            else
            {
              v22 = ++v8;
              v12 = &v7[v8 - 1];
              if ( v12 )
                *v12 = pidl;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          }
          PropVariantClear(&pvar);
        }
        CoTaskMemFree(pv);
      }
      ++v9;
    }
    while ( inited >= 0 );
    if ( inited >= 0 )
    {
      inited = SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary(&v21, v3, v5, v6);
      v8 = v22;
      v7 = v21;
    }
  }
  pv = 0LL;
  if ( inited < 0
    || (inited = SystemSettings::Personalization::CreateIShellItemArrayFromPIDLs((__int64)&v21, (IShellItemArray **)&pv),
        (v13 = pv) == 0LL) )
  {
    v13 = 0LL;
  }
  *(_QWORD *)this = v13;
  v14 = 0;
  if ( v8 )
  {
    v15 = 0LL;
    do
    {
      ILFree(v7[v15]);
      v15 = ++v14;
    }
    while ( v14 < v8 );
  }
  if ( v7 )
  {
    CoTaskMemFree(v7);
    v21 = 0LL;
  }
  return (unsigned int)inited;
}
