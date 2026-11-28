/*
 * XREFs of ?GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C2880
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800586AC (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180182F00 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ??$FindResourceTagFromEnum@W4PenWorkspaceVerb@PenSettings@SystemSettings@@UPenWorkspaceVerbResourceMapping_@23@@PenSettings@SystemSettings@@YAPEBGW4PenWorkspaceVerb@01@PEBUPenWorkspaceVerbResourceMapping_@01@I@Z @ 0x1801BEC18 (--$FindResourceTagFromEnum@W4PenWorkspaceVerb@PenSettings@SystemSettings@@UPenWorkspaceVerbResou.c)
 *     ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x1801C2114 (-GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClic.c)
 *     ?UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@PEBG@Z @ 0x1801C7BA8 (-UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@.c)
 *     ?UpdateActionValueCachePenWorkspace@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z @ 0x1801C7C38 (-UpdateActionValueCachePenWorkspace@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4P.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetActionModifierBase::GetValue(
        SystemSettings::PenSettings::DevicesPenSetActionModifierBase *this,
        struct IInspectable **a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  const WCHAR *v6; // r14
  int v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // r9d
  struct IInspectable **v10; // r8
  __int64 v11; // r9
  wchar_t *v12; // rax
  int String; // eax
  unsigned int v14; // edi
  __int64 v15; // rdx
  int ResourceStringValue; // eax
  unsigned int v17; // edx
  __int64 v18; // rsi
  wchar_t *Str; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h]
  __int64 v22; // [rsp+50h] [rbp-20h]
  unsigned __int16 *v23[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int v25; // [rsp+B0h] [rbp+40h] BYREF
  DWORD v26; // [rsp+B8h] [rbp+48h] BYREF
  unsigned __int16 *v27; // [rsp+C0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+C8h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v26 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v26 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_b4160b95c23d3acfb0d1ab8ae31c82d9_Traceguids,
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
        &WPP_b4160b95c23d3acfb0d1ab8ae31c82d9_Traceguids,
        &asc_1803B1D80[479LL - v5],
        this);
  }
  *a2 = 0LL;
  v27 = 0LL;
  SystemSettings::PenSettings::ActionTypeOptionManager::GetPrimitiveSpecificParameters(
    *((_DWORD *)this + 66),
    &v27,
    0LL,
    0LL);
  v6 = 0LL;
  v7 = *((_DWORD *)this + 67);
  if ( v7 != 5 )
  {
    if ( v7 != 2 )
      goto LABEL_29;
    Str = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
    v21 = -1LL;
    v22 = -1LL;
    if ( (int)SHRegAllocData(HKEY_CURRENT_USER, (const WCHAR *)v27, (const WCHAR *)L"CustomAppId", v11, (void **)&Str) >= 0 )
    {
      v12 = wcschr(Str, 0x40u);
      if ( v12 )
      {
        memset(v23, 0, sizeof(v23));
        String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v23,
                   (char *)v12 + 2,
                   0xFFFFFFFFFFFFFFFFuLL);
        v14 = String;
        if ( String < 0 )
        {
          v15 = 337LL;
LABEL_22:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
            (const char *)(unsigned int)String);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
          goto LABEL_36;
        }
        String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v23[0], a2);
        v14 = String;
        if ( String < 0 )
        {
          v15 = 338LL;
          goto LABEL_22;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
      }
      SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionValueCache(*((unsigned int *)this + 66), Str);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
    goto LABEL_26;
  }
  v25 = -1;
  SHRegGetDWORD(HKEY_CURRENT_USER, (const WCHAR *)v27, (const WCHAR *)L"PenWorkspaceVerb", &v25);
  if ( v25 == -1 )
    v8 = 0;
  else
    v8 = v25;
  v6 = (const WCHAR *)SystemSettings::PenSettings::FindResourceTagFromEnum<enum SystemSettings::PenSettings::PenWorkspaceVerb,SystemSettings::PenSettings::PenWorkspaceVerbResourceMapping_>(v8);
  SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionValueCachePenWorkspace(
    *((unsigned int *)this + 66),
    v9);
LABEL_26:
  if ( v6 )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(v6, a2, v10);
    v14 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      goto LABEL_36;
    }
  }
LABEL_29:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_b4160b95c23d3acfb0d1ab8ae31c82d9_Traceguids,
      &asc_1803B1D80[v18],
      this,
      0,
      -2LL,
      Value);
  }
  v14 = 0;
LABEL_36:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v26);
  return v14;
}
