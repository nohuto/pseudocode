/*
 * XREFs of ?IsEmailEnabled@CDirectAccessListener@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800AA320
 * Callers:
 *     ?get_IsApplicable@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180095790 (-get_IsApplicable@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_S @ 0x1800971E8 (WPP_SF_S_ea_1800971E8.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800AA2A4 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPEAG@Z @ 0x1800AAC48 (-_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPE.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::DataModel::CDirectAccessListener::IsEmailEnabled(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  int *Value; // rbx
  PVOID *v3; // rcx
  unsigned int v4; // edx
  int ConfigStringValue; // eax
  bool v6; // si
  unsigned int v7; // edx
  __int64 v8; // r14
  BOOL v10; // [rsp+28h] [rbp-40h]
  DWORD v11; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v13; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v13 = Value;
  if ( Value )
    ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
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
        0xFu,
        &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
        &asc_180391470[479LL - v4],
        this);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*((_DWORD *)this + 64) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 264);
    if ( *((_BYTE *)this + 168) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 264);
      *((_QWORD *)this + 34) = -1LL;
      *((_QWORD *)this + 35) = -1LL;
      ConfigStringValue = SystemSettings::DataModel::CDirectAccessListener::_GetConfigStringValue(
                            this,
                            2LL,
                            (char *)this + 264);
      if ( ConfigStringValue < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            16LL,
            &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
            (unsigned int)ConfigStringValue);
        goto LABEL_21;
      }
    }
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 33) )
    {
LABEL_21:
      *((_DWORD *)this + 64) = 1;
      goto LABEL_22;
    }
    *((_DWORD *)this + 64) = 2;
    v3 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
        *((const HSTRING__ **)this + 33));
LABEL_22:
      v3 = (PVOID *)WPP_GLOBAL_Control;
    }
  }
  v6 = *((_DWORD *)this + 64) == 2;
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v10 = v6;
    WPP_SF_sqd(
      (TRACEHANDLE)v3[2],
      0x12u,
      &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
      &asc_180391470[v8],
      this,
      v10,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
  return v6;
}
