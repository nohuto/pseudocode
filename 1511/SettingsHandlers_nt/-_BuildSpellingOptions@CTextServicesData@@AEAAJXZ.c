/*
 * XREFs of ?_BuildSpellingOptions@CTextServicesData@@AEAAJXZ @ 0x18012C108
 * Callers:
 *     ?_Initialize@CTextServicesData@@AEAAJPEBG@Z @ 0x18012CD54 (-_Initialize@CTextServicesData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x18012BAB8 (--_GSpellCheckerOptionItem@@QEAAPEAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18012C700 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?_GetOptionSet@CTextServicesData@@AEAAJPEAUIOptionDescription@@PEAPEAUSpellCheckerOptionItem@@@Z @ 0x18012CA74 (-_GetOptionSet@CTextServicesData@@AEAAJPEAUIOptionDescription@@PEAPEAUSpellCheckerOptionItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CTextServicesData::_BuildSpellingOptions(CTextServicesData *this)
{
  SpellCheckerOptionItem *Value; // r15
  unsigned int v3; // ecx
  __int64 v4; // r14
  int OptionSet; // esi
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rdi
  SpellCheckerOptionItem *v10; // r14
  __int64 v11; // rbx
  SpellCheckerOptionItem *v12; // rdi
  __int64 v13; // rdx
  SpellCheckerOptionItem **v14; // rdx
  unsigned int v15; // edx
  __int64 v16; // r12
  __int64 v18; // [rsp+30h] [rbp-39h] BYREF
  int TlsValue; // [rsp+38h] [rbp-31h] BYREF
  SpellCheckerOptionItem *v20; // [rsp+40h] [rbp-29h]
  SpellCheckerOptionItem *v21[3]; // [rsp+48h] [rbp-21h] BYREF
  __int64 v22; // [rsp+60h] [rbp-9h] BYREF
  __int64 v23; // [rsp+68h] [rbp-1h]
  __int64 v24; // [rsp+70h] [rbp+7h]
  DWORD v25; // [rsp+D0h] [rbp+67h] BYREF
  int v26; // [rsp+D8h] [rbp+6Fh]
  __int64 v27; // [rsp+E0h] [rbp+77h] BYREF
  struct IOptionDescription *v28; // [rsp+E8h] [rbp+7Fh] BYREF

  v21[1] = (SpellCheckerOptionItem *)-2LL;
  Value = (SpellCheckerOptionItem *)TlsGetValue(__g_tracingTlsSlot);
  v25 = -1;
  if ( !Value )
  {
    Value = (SpellCheckerOptionItem *)&TlsValue;
    TlsValue = 0;
    v25 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *(_DWORD *)Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_09ade82b0a32f46f068929ddf6ac4d32_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_09ade82b0a32f46f068929ddf6ac4d32_Traceguids,
        &asc_18030C870[479LL - v3],
        this);
  }
  v27 = 0LL;
  v4 = *((_QWORD *)this + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  OptionSet = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v4 + 40LL))(
                v4,
                *(_QWORD *)this,
                *(_QWORD *)(*((_QWORD *)this + 4) + 24LL * *((_QWORD *)this + 16)),
                &v27);
  if ( OptionSet >= 0 )
  {
    v18 = 0LL;
    v6 = v27;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    OptionSet = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 80LL))(v6, &v18);
    v7 = 0;
    while ( OptionSet >= 0 )
    {
      if ( v7 )
        break;
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v8 = v18;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      v23 = -1LL;
      v24 = -1LL;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, 1LL, &v22);
      v26 = v7;
      if ( !v7 )
      {
        v28 = 0LL;
        v9 = v27;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        OptionSet = (*(__int64 (__fastcall **)(__int64, __int64, struct IOptionDescription **))(*(_QWORD *)v9 + 120LL))(
                      v9,
                      v22,
                      &v28);
        if ( OptionSet >= 0 )
        {
          OptionSet = CTextServicesData::_GetOptionSet(this, v28, v21);
          if ( OptionSet >= 0 )
          {
            v10 = v21[0];
            OptionSet = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v27 + 72LL))(
                          v27,
                          v22,
                          (char *)v21[0] + 112);
            if ( OptionSet < 0 )
              goto LABEL_26;
            v11 = v22;
            v22 = 0LL;
            v24 = 0LL;
            v23 = 0LL;
            if ( *(_QWORD *)v10 )
              CoTaskMemFree(*(LPVOID *)v10);
            *(_QWORD *)v10 = v11;
            *((_QWORD *)v10 + 2) = -1LL;
            *((_QWORD *)v10 + 1) = -1LL;
            v12 = v10;
            v20 = v10;
            OptionSet = 0;
            v13 = *((_QWORD *)this + 13);
            if ( v13 != *((_QWORD *)this + 15)
              || (OptionSet = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                (char *)this + 96,
                                v13 + 1),
                  OptionSet >= 0) )
            {
              v14 = (SpellCheckerOptionItem **)(*((_QWORD *)this + 12) + 8 * (*((_QWORD *)this + 13))++);
              if ( v14 )
              {
                v12 = 0LL;
                v20 = 0LL;
                *v14 = v10;
              }
            }
            v20 = 0LL;
            if ( v12 )
              SpellCheckerOptionItem::`scalar deleting destructor'(v12);
            if ( OptionSet < 0 )
            {
LABEL_26:
              if ( v10 )
                SpellCheckerOptionItem::`scalar deleting destructor'(v10);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        v7 = v26;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *(_DWORD *)Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_09ade82b0a32f46f068929ddf6ac4d32_Traceguids,
      &asc_18030C870[v16],
      this,
      OptionSet);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
  return (unsigned int)OptionSet;
}
