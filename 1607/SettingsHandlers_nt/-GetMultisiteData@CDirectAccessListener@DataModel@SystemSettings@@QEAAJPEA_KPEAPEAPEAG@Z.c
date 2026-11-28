/*
 * XREFs of ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x1800A9F20
 * Callers:
 *     ?GetPossibleValues@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x180095EA0 (-GetPossibleValues@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspe.c)
 *     ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800966B0 (-SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 *     ?_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z @ 0x180096A24 (-_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAAXXZ @ 0x180096668 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLoca.c)
 *     WPP_SF_Dd @ 0x18009A1AC (WPP_SF_Dd.c)
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800ABADC (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     ??1?$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ @ 0x1800BA608 (--1-$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData(
        SystemSettings::DataModel::CDirectAccessListener *this,
        unsigned __int64 *a2,
        unsigned __int16 ***a3)
{
  int *Value; // rbx
  unsigned int v7; // r12d
  unsigned int v8; // ecx
  int MultisiteData; // eax
  int v10; // edi
  PVOID *v11; // rcx
  unsigned __int16 **v12; // r14
  unsigned __int64 v13; // rsi
  __int64 v14; // rcx
  unsigned __int16 **v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // r15
  __int64 v19; // [rsp+20h] [rbp-60h]
  int v20; // [rsp+28h] [rbp-58h]
  int TlsValue; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+38h] [rbp-48h]
  int *v23; // [rsp+40h] [rbp-40h]
  unsigned __int16 *v24; // [rsp+48h] [rbp-38h] BYREF
  __int64 v25; // [rsp+50h] [rbp-30h]
  __int64 v26; // [rsp+58h] [rbp-28h]
  unsigned __int16 **v27; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp-18h]
  __int64 v29; // [rsp+70h] [rbp-10h]
  __int64 v30; // [rsp+78h] [rbp-8h]
  DWORD v33; // [rsp+D8h] [rbp+58h] BYREF

  v22 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v33 = -1;
  v7 = 0;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v33 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v23 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
        &asc_180391470[479LL - v8],
        this);
  }
  *a2 = 0LL;
  *a3 = 0LL;
  MultisiteData = SystemSettings::DataModel::CDirectAccessListener::_LoadMultisiteData(this);
  v10 = MultisiteData;
  if ( MultisiteData >= 0 )
  {
    v12 = 0LL;
    v27 = 0LL;
    v13 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    if ( *((_QWORD *)this + 29) )
    {
      v14 = 0LL;
      while ( 1 )
      {
        v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v24,
                *(char **)(*((_QWORD *)this + 28) + 8 * v14),
                0xFFFFFFFFFFFFFFFFuLL);
        if ( v10 < 0 )
          break;
        v10 = 0;
        if ( v13 != v30
          || (v10 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                      &v27,
                      v13 + 1),
              v13 = v28,
              v12 = v27,
              v10 >= 0) )
        {
          v28 = ++v13;
          v15 = &v12[v13 - 1];
          if ( v15 )
            *v15 = v24;
        }
        if ( v10 < 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            LODWORD(v19) = v10;
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xDu,
              &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
              v7,
              v19);
          }
          goto LABEL_30;
        }
        v24 = 0LL;
        v26 = 0LL;
        v25 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        v14 = ++v7;
        if ( (unsigned __int64)v7 >= *((_QWORD *)this + 29) )
          goto LABEL_31;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12LL,
          &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
          (unsigned int)v10);
LABEL_30:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    }
LABEL_31:
    if ( v10 >= 0 )
    {
      *a3 = v12;
      *a2 = v13;
      v27 = 0LL;
      v28 = 0LL;
      v30 = 0LL;
    }
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::RemoveAndReleaseAll(&v27);
    CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>(&v27);
    goto LABEL_34;
  }
  v11 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_41;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11LL,
      &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
      (unsigned int)MultisiteData);
LABEL_34:
    v11 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v11 != &WPP_GLOBAL_Control && *((char *)v11 + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    v20 = v10;
    WPP_SF_sqd(
      (TRACEHANDLE)v11[2],
      0xEu,
      &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
      &asc_180391470[v17],
      this,
      v20);
  }
LABEL_41:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v33);
  return (unsigned int)v10;
}
