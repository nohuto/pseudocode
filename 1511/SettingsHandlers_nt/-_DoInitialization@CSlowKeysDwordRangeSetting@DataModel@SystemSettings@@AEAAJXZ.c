/*
 * XREFs of ?_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800336E0
 * Callers:
 *     ?GetNamedValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800324E0 (-GetNamedValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180032880 (-GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800330E0 (-SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180024A8C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x180032C34 (-SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18012C700 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_DoInitialization(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this)
{
  __int64 v1; // rbx
  int *v3; // r12
  unsigned int v4; // r14d
  int ResourceStringById; // edi
  char v6; // dl
  unsigned int v7; // esi
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  unsigned __int16 **v10; // r8
  void *v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  __int64 v17; // [rsp+38h] [rbp-30h]
  __int64 v18; // [rsp+40h] [rbp-28h]
  unsigned __int16 v19[4]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v20; // [rsp+50h] [rbp-18h]
  __int64 v21; // [rsp+58h] [rbp-10h]
  unsigned int v22; // [rsp+B0h] [rbp+48h]
  int v23; // [rsp+B8h] [rbp+50h]
  DWORD pcbData; // [rsp+C0h] [rbp+58h] BYREF
  int pvData; // [rsp+C8h] [rbp+60h] BYREF

  v1 = *((_QWORD *)this + 8);
  v22 = 0;
  v3 = 0LL;
  v4 = 0;
  ResourceStringById = 0;
  if ( *(_DWORD *)(v1 + 16) == 1 )
  {
    v4 = 10;
    v3 = (int *)&unk_1802F5CF8;
  }
  else
  {
    if ( *(_DWORD *)(v1 + 16) != 2 )
      goto LABEL_6;
    v4 = 6;
    v3 = (int *)&unk_1802F5CE0;
  }
  v22 = v4;
LABEL_6:
  pcbData = 4;
  v23 = 0;
  if ( SHGetValueW(*(HKEY *)(v1 + 24), *(LPCWSTR *)(v1 + 32), *(LPCWSTR *)(v1 + 40), 0LL, &pvData, &pcbData) )
  {
    if ( *(_DWORD *)(v1 + 16) == 1 )
    {
      v6 = HIBYTE(word_1803A09F8);
    }
    else
    {
      if ( *(_DWORD *)(v1 + 16) != 2 )
        goto LABEL_13;
      v6 = byte_1803A09FA;
    }
    SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(this, v6);
    goto LABEL_13;
  }
  v23 = pvData;
LABEL_13:
  v7 = 0;
  do
  {
    if ( v7 >= v4 )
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
      *(_QWORD *)v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
      v20 = -1LL;
      v21 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Accessibility_FilterKeys_Seconds_Format",
                             (STRSAFE_LPWSTR *)v19,
                             v10);
      if ( ResourceStringById >= 0 )
      {
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                               (__int64)&v16,
                               *(const unsigned __int16 **)v19,
                               (float)((float)v3[v7] / 1000.0));
        if ( ResourceStringById >= 0 )
        {
          v11 = (void *)*v9;
          v12 = v16;
          v16 = 0LL;
          v18 = 0LL;
          v17 = 0LL;
          if ( v11 )
            CoTaskMemFree(v11);
          *v9 = v12;
          ResourceStringById = 0;
          v9[2] = -1LL;
          v9[1] = -1LL;
          *((_DWORD *)v9 + 6) = v3[v7];
          v13 = *((_QWORD *)this + 29);
          if ( v13 != *((_QWORD *)this + 31)
            || (ResourceStringById = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                       (char *)this + 224,
                                       v13 + 1),
                ResourceStringById >= 0) )
          {
            v14 = (_QWORD *)(*((_QWORD *)this + 28) + 8 * (*((_QWORD *)this + 29))++);
            if ( v14 )
              *v14 = v9;
          }
          v4 = v22;
          if ( v23 == v3[v7] )
            *((_QWORD *)this + 27) = v9;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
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
