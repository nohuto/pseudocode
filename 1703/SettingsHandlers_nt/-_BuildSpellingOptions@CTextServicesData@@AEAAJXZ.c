/*
 * XREFs of ?_BuildSpellingOptions@CTextServicesData@@AEAAJXZ @ 0x180164288
 * Callers:
 *     ?_Initialize@CTextServicesData@@AEAAJPEBG@Z @ 0x1801649D8 (-_Initialize@CTextServicesData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x1801640B0 (--_GSpellCheckerOptionItem@@QEAAPEAXI@Z.c)
 *     ?_GetOptionSet@CTextServicesData@@AEAAJPEAUIOptionDescription@@PEAPEAUSpellCheckerOptionItem@@@Z @ 0x180164824 (-_GetOptionSet@CTextServicesData@@AEAAJPEAUIOptionDescription@@PEAPEAUSpellCheckerOptionItem@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801A4020 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CTextServicesData::_BuildSpellingOptions(CTextServicesData *this)
{
  __int64 v2; // rbx
  int OptionSet; // edi
  __int64 v4; // rbx
  int v5; // r15d
  __int64 v6; // rbx
  __int64 v7; // rbx
  CTextServicesData *v8; // rcx
  SpellCheckerOptionItem *v9; // rbx
  __int64 v10; // rdi
  SpellCheckerOptionItem *v11; // r14
  __int64 v12; // rdx
  SpellCheckerOptionItem **v13; // rdx
  SpellCheckerOptionItem *v15[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h]
  __int64 v18; // [rsp+50h] [rbp-10h]
  __int64 v19; // [rsp+A0h] [rbp+40h] BYREF
  struct IOptionDescription *v20; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+50h] BYREF
  SpellCheckerOptionItem *v22; // [rsp+B8h] [rbp+58h]

  v15[1] = (SpellCheckerOptionItem *)-2LL;
  v19 = 0LL;
  v2 = *((_QWORD *)this + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  OptionSet = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v2 + 40LL))(
                v2,
                *(_QWORD *)this,
                *(_QWORD *)(*((_QWORD *)this + 4) + 24LL * *((_QWORD *)this + 16)),
                &v19);
  if ( OptionSet >= 0 )
  {
    v21 = 0LL;
    v4 = v19;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    OptionSet = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 80LL))(v4, &v21);
    v5 = 0;
    while ( OptionSet >= 0 )
    {
      if ( v5 )
        break;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v6 = v21;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, 1LL, &v16, 0LL);
      if ( !v5 )
      {
        v20 = 0LL;
        v7 = v19;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        OptionSet = (*(__int64 (__fastcall **)(__int64, __int64, struct IOptionDescription **))(*(_QWORD *)v7 + 120LL))(
                      v7,
                      v16,
                      &v20);
        if ( OptionSet >= 0 )
        {
          OptionSet = CTextServicesData::_GetOptionSet(v8, v20, v15);
          if ( OptionSet >= 0 )
          {
            v9 = v15[0];
            OptionSet = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v19 + 72LL))(
                          v19,
                          v16,
                          (char *)v15[0] + 112);
            if ( OptionSet < 0 )
              goto LABEL_17;
            v10 = v16;
            v16 = 0LL;
            v18 = 0LL;
            v17 = 0LL;
            if ( *(_QWORD *)v9 )
              CoTaskMemFree(*(LPVOID *)v9);
            *(_QWORD *)v9 = v10;
            *((_QWORD *)v9 + 2) = -1LL;
            *((_QWORD *)v9 + 1) = -1LL;
            v11 = v9;
            v22 = v9;
            OptionSet = 0;
            v12 = *((_QWORD *)this + 13);
            if ( v12 != *((_QWORD *)this + 15)
              || (OptionSet = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                (char *)this + 96,
                                v12 + 1),
                  OptionSet >= 0) )
            {
              v13 = (SpellCheckerOptionItem **)(*((_QWORD *)this + 12) + 8 * (*((_QWORD *)this + 13))++);
              if ( v13 )
              {
                v11 = 0LL;
                v22 = 0LL;
                *v13 = v9;
              }
            }
            v22 = 0LL;
            if ( v11 )
              SpellCheckerOptionItem::`scalar deleting destructor'(v11);
            if ( OptionSet < 0 )
            {
LABEL_17:
              if ( v9 )
                SpellCheckerOptionItem::`scalar deleting destructor'(v9);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)OptionSet;
}
