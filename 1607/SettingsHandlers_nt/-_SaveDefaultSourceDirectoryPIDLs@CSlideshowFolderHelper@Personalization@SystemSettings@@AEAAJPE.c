/*
 * XREFs of ?_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@PEAPEFAU_ITEMIDLIST@@IPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x1801A4704
 * Callers:
 *     ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x1801A3F08 (-_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18017AF74 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ??_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z @ 0x1801A22E0 (--_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?g_ConvertPIDLToString@Personalization@SystemSettings@@YAJPEFBU_ITEMIDLIST@@PEAPEAG@Z @ 0x1801A4884 (-g_ConvertPIDLToString@Personalization@SystemSettings@@YAJPEFBU_ITEMIDLIST@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_SaveDefaultSourceDirectoryPIDLs(
        __int64 a1,
        HKEY a2,
        LPCITEMIDLIST *a3,
        int a4,
        _QWORD *a5)
{
  unsigned __int16 **v8; // r8
  int v9; // ebx
  _QWORD *v10; // rdi
  void *v11; // r8
  LPCITEMIDLIST v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  LPVOID pv[4]; // [rsp+30h] [rbp-278h] BYREF
  wchar_t Buffer[264]; // [rsp+50h] [rbp-258h] BYREF

  pv[1] = (LPVOID)-2LL;
  pv[0] = 0LL;
  CoTaskMemFree(0LL);
  v9 = SystemSettings::Personalization::g_ConvertPIDLToString(*a3, (const struct _ITEMIDLIST *)pv, v8);
  if ( v9 >= 0 )
  {
    v9 = StringCchPrintfW(Buffer, 260LL, L"%s%u");
    if ( v9 >= 0 )
    {
      v9 = SHRegSetString(a2, 0LL, (const WCHAR *)Buffer, (BYTE *)pv[0]);
      if ( v9 >= 0 )
      {
        v10 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
        pv[2] = v10;
        if ( v10 )
        {
          v12 = *a3;
          *(_DWORD *)v10 = a4;
          v10[1] = v12;
        }
        else
        {
          v10 = 0LL;
        }
        if ( v10 )
        {
          *a3 = 0LL;
          v9 = 0;
          v13 = a5[1];
          if ( v13 != a5[3]
            || (v9 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                       a5,
                       v13 + 1,
                       v11),
                v9 >= 0) )
          {
            v14 = (_QWORD *)(*a5 + 8 * a5[1]++);
            if ( v14 )
              *v14 = v10;
          }
          if ( v9 < 0 )
            SystemSettings::Personalization::INDEX_PIDL_PAIR::`scalar deleting destructor'((LPITEMIDLIST *)v10);
        }
        else
        {
          v9 = -2147024882;
        }
      }
    }
  }
  CoTaskMemFree((LPVOID)*a3);
  *a3 = 0LL;
  CoTaskMemFree(pv[0]);
  return (unsigned int)v9;
}
