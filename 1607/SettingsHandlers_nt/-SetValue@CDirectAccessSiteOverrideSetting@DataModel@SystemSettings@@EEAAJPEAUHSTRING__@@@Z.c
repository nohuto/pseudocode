/*
 * XREFs of ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800966B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAAXXZ @ 0x180096668 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLoca.c)
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x1800A9F20 (-GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z.c)
 *     ?_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z @ 0x1800AC910 (-_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     ??1?$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ @ 0x1800BA608 (--1-$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::SetValue(
        SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *this,
        HSTRING a2)
{
  int *Value; // rbx
  __int64 v5; // rsi
  unsigned int v6; // ecx
  const WCHAR *StringRawBuffer; // r12
  unsigned __int16 **v8; // r8
  int ResourceStringById; // eax
  int MultisiteData; // edi
  PVOID *v11; // rcx
  char v12; // al
  unsigned __int16 **v13; // r15
  unsigned __int64 v14; // rdi
  __int64 v15; // rax
  unsigned int v16; // edx
  __int64 v17; // r14
  __int64 v19; // [rsp+28h] [rbp-58h]
  unsigned __int64 v20[3]; // [rsp+30h] [rbp-50h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-38h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h]
  __int64 v23; // [rsp+58h] [rbp-28h]
  unsigned __int16 **v24; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v25; // [rsp+68h] [rbp-18h]
  __int64 v26; // [rsp+70h] [rbp-10h]
  unsigned __int64 v27; // [rsp+78h] [rbp-8h]
  DWORD v28; // [rsp+C0h] [rbp+40h] BYREF
  int TlsValue; // [rsp+D0h] [rbp+50h] BYREF
  unsigned __int16 **v30; // [rsp+D8h] [rbp+58h] BYREF

  v20[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v28 = -1;
  v5 = 0LL;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v28 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20[2] = (unsigned __int64)Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_7c9c3048e48c39c004ed3cfb2323e5bf_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_7c9c3048e48c39c004ed3cfb2323e5bf_Traceguids,
        &asc_18038DA40[479LL - v6],
        this);
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 25) + 24LL))((char *)this + 200);
  lpString1 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v22 = -1LL;
  v23 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Connections_DirectAccess_SiteOverrideAutoSelect",
                         (STRSAFE_LPWSTR *)&lpString1,
                         v8);
  MultisiteData = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    if ( CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 0) == 2 )
    {
      MultisiteData = SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(
                        (SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
                        0,
                        0LL);
      v12 = word_18044D634;
      if ( MultisiteData >= 0 )
        v12 = 1;
      LOBYTE(word_18044D634) = v12;
    }
    else
    {
      MultisiteData = SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData(
                        (SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
                        v20,
                        &v30);
      if ( MultisiteData >= 0 )
      {
        v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>(&v24);
        v13 = v30;
        v24 = v30;
        v14 = v20[0];
        v25 = v20[0];
        v27 = v20[0];
        if ( v20[0] )
        {
          while ( CompareStringW(0x400u, 1u, (PCNZWCH)v13[v5], -1, StringRawBuffer, -1) != 2 )
          {
            if ( ++v5 >= v14 )
              goto LABEL_26;
          }
          MultisiteData = SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(
                            (SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
                            1,
                            *(const unsigned __int16 *const *)(qword_18044D640 + 8 * v5));
          v15 = qword_18044D638;
          if ( MultisiteData >= 0 )
            v15 = v5;
          qword_18044D638 = v15;
        }
        else
        {
LABEL_26:
          MultisiteData = -2147319765;
        }
        CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::RemoveAndReleaseAll(&v24);
        CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>(&v24);
      }
    }
    goto LABEL_28;
  }
  v11 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_35;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      29LL,
      &WPP_7c9c3048e48c39c004ed3cfb2323e5bf_Traceguids,
      (unsigned int)ResourceStringById);
LABEL_28:
    v11 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v11 != &WPP_GLOBAL_Control && *((char *)v11 + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    LODWORD(v19) = MultisiteData;
    WPP_SF_sqd(
      (TRACEHANDLE)v11[2],
      0x1Eu,
      &WPP_7c9c3048e48c39c004ed3cfb2323e5bf_Traceguids,
      &asc_18038DA40[v17],
      this,
      v19);
  }
LABEL_35:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v28);
  return (unsigned int)MultisiteData;
}
