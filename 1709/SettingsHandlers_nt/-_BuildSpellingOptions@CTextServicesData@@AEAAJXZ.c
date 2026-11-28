/*
 * XREFs of ?_BuildSpellingOptions@CTextServicesData@@AEAAJXZ @ 0x18013BB28
 * Callers:
 *     ?_Initialize@CTextServicesData@@AEAAJPEBG@Z @ 0x18013C234 (-_Initialize@CTextServicesData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x18013B990 (--_GSpellCheckerOptionItem@@QEAAPEAXI@Z.c)
 *     ?_GetOptionSet@CTextServicesData@@AEAAJPEAUIOptionDescription@@PEAPEAUSpellCheckerOptionItem@@@Z @ 0x18013C0A0 (-_GetOptionSet@CTextServicesData@@AEAAJPEAUIOptionDescription@@PEAPEAUSpellCheckerOptionItem@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801B93D8 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CTextServicesData::_BuildSpellingOptions(CTextServicesData *this)
{
  __int64 v2; // rbx
  int OptionSet; // edi
  __int64 v4; // rbx
  int v5; // r15d
  __int64 v6; // rbx
  __int64 v7; // rbx
  CTextServicesData *v8; // rcx
  SpellCheckerOptionItem *v9; // rsi
  __int64 v10; // rbx
  SpellCheckerOptionItem *v11; // rbx
  __int64 v12; // rdx
  SpellCheckerOptionItem **v13; // rdx
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h]
  __int64 v17; // [rsp+50h] [rbp-10h]
  __int64 v18; // [rsp+A0h] [rbp+40h] BYREF
  struct IOptionDescription *v19; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+50h] BYREF
  SpellCheckerOptionItem *v21; // [rsp+B8h] [rbp+58h] BYREF

  v18 = 0LL;
  v2 = *((_QWORD *)this + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  OptionSet = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v2 + 40LL))(
                v2,
                *(_QWORD *)this,
                *(_QWORD *)(*((_QWORD *)this + 4) + 24LL * *((_QWORD *)this + 16)),
                &v18);
  if ( OptionSet >= 0 )
  {
    v20 = 0LL;
    v4 = v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    OptionSet = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 80LL))(v4, &v20);
    v5 = 0;
    while ( OptionSet >= 0 )
    {
      if ( v5 )
        break;
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v6 = v20;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, 1LL, &v15, 0LL);
      if ( !v5 )
      {
        v19 = 0LL;
        v7 = v18;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        OptionSet = (*(__int64 (__fastcall **)(__int64, __int64, struct IOptionDescription **))(*(_QWORD *)v7 + 120LL))(
                      v7,
                      v15,
                      &v19);
        if ( OptionSet >= 0 )
        {
          OptionSet = CTextServicesData::_GetOptionSet(v8, v19, &v21);
          if ( OptionSet >= 0 )
          {
            v9 = v21;
            OptionSet = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v18 + 72LL))(
                          v18,
                          v15,
                          (char *)v21 + 112);
            if ( OptionSet < 0 )
              goto LABEL_17;
            v10 = v15;
            v15 = 0LL;
            v17 = 0LL;
            v16 = 0LL;
            if ( *(_QWORD *)v9 )
              CoTaskMemFree(*(LPVOID *)v9);
            *(_QWORD *)v9 = v10;
            *((_QWORD *)v9 + 2) = -1LL;
            *((_QWORD *)v9 + 1) = -1LL;
            v11 = v9;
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
                *v13 = v9;
              }
            }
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
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)OptionSet;
}
