/*
 * XREFs of ?_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007B6C8
 * Callers:
 *     ?GetNamedValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007AA70 (-GetNamedValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18007AD80 (-GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007B3B0 (-SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18007318C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18007B040 (-SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801A4020 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_DoInitialization(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this)
{
  int *v2; // r12
  unsigned int v3; // esi
  int ResourceStringById; // edi
  __int64 v5; // rbx
  char v6; // dl
  unsigned int v7; // r15d
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  unsigned __int16 **v10; // r8
  __int64 v11; // rdi
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  __int64 v15; // [rsp+40h] [rbp-38h] BYREF
  __int64 v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h]
  unsigned __int16 v18[4]; // [rsp+58h] [rbp-20h] BYREF
  __int64 v19; // [rsp+60h] [rbp-18h]
  __int64 v20; // [rsp+68h] [rbp-10h]
  unsigned int v21; // [rsp+C0h] [rbp+48h]
  int v22; // [rsp+C8h] [rbp+50h]
  DWORD pcbData; // [rsp+D0h] [rbp+58h] BYREF
  int pvData; // [rsp+D8h] [rbp+60h] BYREF

  v2 = 0LL;
  v3 = 0;
  v21 = 0;
  ResourceStringById = 0;
  v5 = *((_QWORD *)this + 10);
  if ( *(_DWORD *)(v5 + 16) == 1 )
  {
    v3 = 10;
    v2 = (int *)&unk_18033A498;
  }
  else
  {
    if ( *(_DWORD *)(v5 + 16) != 2 )
      goto LABEL_6;
    v3 = 6;
    v2 = (int *)&unk_18033A480;
  }
  v21 = v3;
LABEL_6:
  v22 = 0;
  pcbData = 4;
  if ( SHGetValueW(*(HKEY *)(v5 + 24), *(LPCWSTR *)(v5 + 32), *(LPCWSTR *)(v5 + 40), 0LL, &pvData, &pcbData) )
  {
    if ( *(_DWORD *)(v5 + 16) == 1 )
    {
      v6 = HIBYTE(word_180403CA8);
    }
    else
    {
      if ( *(_DWORD *)(v5 + 16) != 2 )
        goto LABEL_13;
      v6 = byte_180403CAA;
    }
    SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(this, v6);
    goto LABEL_13;
  }
  v22 = pvData;
LABEL_13:
  v7 = 0;
  do
  {
    if ( v7 >= v3 )
      break;
    v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      *v8 = 0LL;
      v8[1] = 0LL;
      v8[2] = 0LL;
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      *(_QWORD *)v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
      v19 = -1LL;
      v20 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Accessibility_FilterKeys_Seconds_Format",
                             (STRSAFE_LPWSTR *)v18,
                             v10);
      if ( ResourceStringById >= 0 )
      {
        v15 = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                               (__int64)&v15,
                               *(size_t **)v18,
                               (float)((float)v2[v7] / 1000.0));
        if ( ResourceStringById >= 0 )
        {
          v11 = v15;
          v15 = 0LL;
          v17 = 0LL;
          v16 = 0LL;
          if ( *v9 )
            CoTaskMemFree((LPVOID)*v9);
          *v9 = v11;
          v9[2] = -1LL;
          v9[1] = -1LL;
          *((_DWORD *)v9 + 6) = v2[v7];
          ResourceStringById = 0;
          v12 = *((_QWORD *)this + 31);
          if ( v12 != *((_QWORD *)this + 33)
            || (ResourceStringById = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                       (char *)this + 240,
                                       v12 + 1),
                ResourceStringById >= 0) )
          {
            v13 = (_QWORD *)(*((_QWORD *)this + 30) + 8 * (*((_QWORD *)this + 31))++);
            if ( v13 )
              *v13 = v9;
          }
          v3 = v21;
          if ( v22 == v2[v7] )
            *((_QWORD *)this + 29) = v9;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
    }
    else
    {
      ResourceStringById = -2147024882;
    }
    ++v7;
  }
  while ( ResourceStringById >= 0 );
  return (unsigned int)ResourceStringById;
}
