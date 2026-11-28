/*
 * XREFs of ?_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x18019A00C
 * Callers:
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x180198AC4 (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1801751A4 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ??_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z @ 0x180198138 (--_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z @ 0x18019A5D0 (-g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801A4020 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_LoadSourceDirectoriesFromRegistry(
        __int64 a1,
        _QWORD *a2)
{
  signed int v4; // ebx
  const WCHAR *v5; // rdx
  unsigned int v6; // esi
  __int64 v7; // r9
  int v8; // eax
  struct _ITEMIDLIST **v9; // r8
  HKEY v10; // rax
  LPITEMIDLIST *v11; // rdi
  ITEMIDLIST *v12; // rcx
  __int64 v13; // rdx
  LPITEMIDLIST **v14; // rcx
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
            v11 = (LPITEMIDLIST *)v10;
            phkResult[2] = v10;
            v12 = pidl;
            if ( v10 )
            {
              *(_DWORD *)v10 = v6;
              *((_QWORD *)v10 + 1) = v12;
            }
            else
            {
              v11 = 0LL;
            }
            v4 = v11 == 0LL ? 0x8007000E : 0;
            if ( v11 )
            {
              v4 = 0;
              v13 = a2[1];
              if ( v13 != a2[3]
                || (v4 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                           a2,
                           v13 + 1),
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
              ILFree(v12);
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
