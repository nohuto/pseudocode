/*
 * XREFs of ?_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x180178758
 * Callers:
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x180177288 (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18012C700 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z @ 0x1801766C4 (--_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z @ 0x180178D28 (-g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z.c)
 *     SHRegAllocDataW @ 0x180216428 (SHRegAllocDataW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_LoadSourceDirectoriesFromRegistry(
        __int64 a1,
        _QWORD *a2)
{
  int v4; // ebx
  const WCHAR *v5; // rdx
  unsigned int v6; // esi
  int v7; // eax
  struct _ITEMIDLIST **v8; // r8
  LPITEMIDLIST *v9; // rax
  void *v10; // r8
  LPITEMIDLIST *v11; // rdi
  ITEMIDLIST *v12; // rcx
  __int64 v13; // rdx
  LPITEMIDLIST **v14; // r8
  HKEY phkResult; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h]
  LPITEMIDLIST pidl[3]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v19[264]; // [rsp+68h] [rbp-A0h] BYREF

  pidl[1] = (LPITEMIDLIST)-2LL;
  v4 = 0;
  v5 = (const WCHAR *)(a1 + 536);
  if ( *(_QWORD *)(a1 + 560) >= 8uLL )
    v5 = *(const WCHAR **)v5;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, v5, 0, 1u, &phkResult) )
  {
    v6 = 1;
    do
    {
      if ( v6 > *(_DWORD *)(a1 + 760) )
        break;
      v4 = StringCchPrintfW(v19, 260LL, L"%s%u");
      if ( v4 >= 0 )
      {
        v7 = SHRegAllocDataW(phkResult, 0LL, v19);
        if ( (v7 & 0x1FFF0000) == 0x70000 )
          v7 = (unsigned __int16)v7;
        if ( v7 )
        {
          if ( v7 != 2 )
          {
            if ( v7 > 0 )
              v4 = (unsigned __int16)v7 | 0x80070000;
            else
              v4 = v7;
          }
        }
        else
        {
          pidl[0] = 0LL;
          v4 = SystemSettings::Personalization::g_ConvertStringToPIDL(
                 (SystemSettings::Personalization *)pv,
                 (const unsigned __int16 *)pidl,
                 v8);
          if ( v4 >= 0 )
          {
            v9 = (LPITEMIDLIST *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
            v11 = v9;
            pidl[2] = (LPITEMIDLIST)v9;
            v12 = pidl[0];
            if ( v9 )
            {
              *(_DWORD *)v9 = v6;
              v9[1] = v12;
            }
            else
            {
              v11 = 0LL;
            }
            if ( v11 )
            {
              v4 = 0;
              v13 = a2[1];
              if ( v13 != a2[3]
                || (v4 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                           a2,
                           v13 + 1,
                           v10),
                    v4 >= 0) )
              {
                v14 = (LPITEMIDLIST **)(*a2 + 8 * a2[1]++);
                if ( v14 )
                  *v14 = v11;
              }
              if ( v4 < 0 )
                SystemSettings::Personalization::INDEX_PIDL_PAIR::`scalar deleting destructor'(v11);
            }
            else
            {
              v4 = -2147024882;
              ILFree(v12);
            }
          }
          CoTaskMemFree(pv);
        }
      }
      ++v6;
    }
    while ( v4 >= 0 );
    RegCloseKey(phkResult);
  }
  return (unsigned int)v4;
}
