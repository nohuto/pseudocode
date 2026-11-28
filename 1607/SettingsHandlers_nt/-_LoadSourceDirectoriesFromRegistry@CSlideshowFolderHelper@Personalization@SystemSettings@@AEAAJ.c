/*
 * XREFs of ?_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x1801A4360
 * Callers:
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1801A2E3C (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180182F00 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ??_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z @ 0x1801A22E0 (--_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z @ 0x1801A492C (-g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_LoadSourceDirectoriesFromRegistry(
        __int64 a1,
        _QWORD *a2)
{
  int v4; // ebx
  const WCHAR *v5; // rdx
  unsigned int v6; // esi
  __int64 v7; // r9
  int v8; // eax
  struct _ITEMIDLIST **v9; // r8
  HKEY v10; // rax
  void *v11; // r8
  LPITEMIDLIST *v12; // rdi
  ITEMIDLIST *v13; // rcx
  __int64 v14; // rdx
  LPITEMIDLIST **v15; // r8
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  HKEY phkResult[3]; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t Buffer[264]; // [rsp+68h] [rbp-A0h] BYREF

  phkResult[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v4 = 0;
  v5 = (const WCHAR *)(a1 + 536);
  if ( *(_QWORD *)(a1 + 560) >= 8uLL )
    v5 = *(const WCHAR **)v5;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, v5, 0, 1u, phkResult) )
  {
    v6 = 1;
    do
    {
      if ( v6 > *(_DWORD *)(a1 + 760) )
        break;
      v4 = StringCchPrintfW(Buffer, 260LL, L"%s%u");
      if ( v4 >= 0 )
      {
        v8 = SHRegAllocData(phkResult[0], 0LL, (const WCHAR *)Buffer, v7, &pv);
        if ( (v8 & 0x1FFF0000) == 0x70000 )
          v8 = (unsigned __int16)v8;
        if ( v8 )
        {
          if ( v8 != 2 )
          {
            if ( v8 > 0 )
              v4 = (unsigned __int16)v8 | 0x80070000;
            else
              v4 = v8;
          }
        }
        else
        {
          pidl = 0LL;
          v4 = SystemSettings::Personalization::g_ConvertStringToPIDL(
                 (SystemSettings::Personalization *)pv,
                 (const unsigned __int16 *)&pidl,
                 v9);
          if ( v4 >= 0 )
          {
            v10 = (HKEY)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
            v12 = (LPITEMIDLIST *)v10;
            phkResult[2] = v10;
            v13 = pidl;
            if ( v10 )
            {
              *(_DWORD *)v10 = v6;
              *((_QWORD *)v10 + 1) = v13;
            }
            else
            {
              v12 = 0LL;
            }
            if ( v12 )
            {
              v4 = 0;
              v14 = a2[1];
              if ( v14 != a2[3]
                || (v4 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                           a2,
                           v14 + 1,
                           v11),
                    v4 >= 0) )
              {
                v15 = (LPITEMIDLIST **)(*a2 + 8 * a2[1]++);
                if ( v15 )
                  *v15 = v12;
              }
              if ( v4 < 0 )
                SystemSettings::Personalization::INDEX_PIDL_PAIR::`scalar deleting destructor'(v12);
            }
            else
            {
              v4 = -2147024882;
              ILFree(v13);
            }
          }
          CoTaskMemFree(pv);
        }
      }
      ++v6;
    }
    while ( v4 >= 0 );
    RegCloseKey(phkResult[0]);
  }
  return (unsigned int)v4;
}
