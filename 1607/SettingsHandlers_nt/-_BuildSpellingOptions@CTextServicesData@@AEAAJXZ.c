/*
 * XREFs of ?_BuildSpellingOptions@CTextServicesData@@AEAAJXZ @ 0x180139524
 * Callers:
 *     ?_Initialize@CTextServicesData@@AEAAJPEBG@Z @ 0x180139FA4 (-_Initialize@CTextServicesData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x180138EE0 (--_GSpellCheckerOptionItem@@QEAAPEAXI@Z.c)
 *     ?_GetOptionSet@CTextServicesData@@AEAAJPEAUIOptionDescription@@PEAPEAUSpellCheckerOptionItem@@@Z @ 0x180139CD4 (-_GetOptionSet@CTextServicesData@@AEAAJPEAUIOptionDescription@@PEAPEAUSpellCheckerOptionItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CTextServicesData::_BuildSpellingOptions(CTextServicesData *this)
{
  SpellCheckerOptionItem *Value; // rdi
  unsigned int v3; // ecx
  __int64 v4; // rbx
  int OptionSet; // esi
  __int64 v6; // rbx
  int v7; // ebx
  __int64 v8; // rbx
  __int64 v9; // rbx
  SpellCheckerOptionItem *v10; // rbx
  void *v11; // r8
  __int64 v12; // rsi
  SpellCheckerOptionItem *v13; // r15
  __int64 v14; // rdx
  SpellCheckerOptionItem **v15; // rdx
  unsigned int v16; // edx
  __int64 v17; // r12
  __int64 v19; // [rsp+30h] [rbp-39h] BYREF
  int TlsValue; // [rsp+38h] [rbp-31h] BYREF
  SpellCheckerOptionItem *v21; // [rsp+40h] [rbp-29h]
  SpellCheckerOptionItem *v22[3]; // [rsp+48h] [rbp-21h] BYREF
  __int64 v23; // [rsp+60h] [rbp-9h] BYREF
  __int64 v24; // [rsp+68h] [rbp-1h]
  __int64 v25; // [rsp+70h] [rbp+7h]
  DWORD v26; // [rsp+D0h] [rbp+67h] BYREF
  int v27; // [rsp+D8h] [rbp+6Fh]
  __int64 v28; // [rsp+E0h] [rbp+77h] BYREF
  struct IOptionDescription *v29; // [rsp+E8h] [rbp+7Fh] BYREF

  v22[1] = (SpellCheckerOptionItem *)-2LL;
  Value = (SpellCheckerOptionItem *)TlsGetValue(__g_tracingTlsSlot);
  v26 = -1;
  if ( !Value )
  {
    Value = (SpellCheckerOptionItem *)&TlsValue;
    TlsValue = 0;
    v26 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v22[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *(_DWORD *)Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_1ee435b846ea3abe09f63c0be14b1031_Traceguids,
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
        &WPP_1ee435b846ea3abe09f63c0be14b1031_Traceguids,
        &asc_18039BEB0[479LL - v3],
        this);
  }
  v28 = 0LL;
  v4 = *((_QWORD *)this + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  OptionSet = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v4 + 40LL))(
                v4,
                *(_QWORD *)this,
                *(_QWORD *)(*((_QWORD *)this + 4) + 24LL * *((_QWORD *)this + 16)),
                &v28);
  if ( OptionSet >= 0 )
  {
    v19 = 0LL;
    v6 = v28;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    OptionSet = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 80LL))(v6, &v19);
    v7 = 0;
    while ( OptionSet >= 0 )
    {
      if ( v7 )
        break;
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      v8 = v19;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      v24 = -1LL;
      v25 = -1LL;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, 1LL, &v23);
      v27 = v7;
      if ( !v7 )
      {
        v29 = 0LL;
        v9 = v28;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        OptionSet = (*(__int64 (__fastcall **)(__int64, __int64, struct IOptionDescription **))(*(_QWORD *)v9 + 120LL))(
                      v9,
                      v23,
                      &v29);
        if ( OptionSet >= 0 )
        {
          OptionSet = CTextServicesData::_GetOptionSet(this, v29, v22);
          if ( OptionSet >= 0 )
          {
            v10 = v22[0];
            OptionSet = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v28 + 72LL))(
                          v28,
                          v23,
                          (char *)v22[0] + 112);
            if ( OptionSet < 0 )
              goto LABEL_26;
            v12 = v23;
            v23 = 0LL;
            v25 = 0LL;
            v24 = 0LL;
            if ( *(_QWORD *)v10 )
              CoTaskMemFree(*(LPVOID *)v10);
            *(_QWORD *)v10 = v12;
            *((_QWORD *)v10 + 2) = -1LL;
            *((_QWORD *)v10 + 1) = -1LL;
            v13 = v10;
            v21 = v10;
            OptionSet = 0;
            v14 = *((_QWORD *)this + 13);
            if ( v14 != *((_QWORD *)this + 15)
              || (OptionSet = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                (_QWORD *)this + 12,
                                v14 + 1,
                                v11),
                  OptionSet >= 0) )
            {
              v15 = (SpellCheckerOptionItem **)(*((_QWORD *)this + 12) + 8 * (*((_QWORD *)this + 13))++);
              if ( v15 )
              {
                v13 = 0LL;
                v21 = 0LL;
                *v15 = v10;
              }
            }
            v21 = 0LL;
            if ( v13 )
              SpellCheckerOptionItem::`scalar deleting destructor'(v13);
            if ( OptionSet < 0 )
            {
LABEL_26:
              if ( v10 )
                SpellCheckerOptionItem::`scalar deleting destructor'(v10);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        v7 = v27;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *(_DWORD *)Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_1ee435b846ea3abe09f63c0be14b1031_Traceguids,
      &asc_18039BEB0[v17],
      this,
      OptionSet);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v26);
  return (unsigned int)OptionSet;
}
