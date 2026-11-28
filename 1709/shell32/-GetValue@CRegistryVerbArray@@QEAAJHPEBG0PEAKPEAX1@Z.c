/*
 * XREFs of ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18009C8A0
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004AB90 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x18004B528 (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA-AW4ACTIVATION_MODEL@@I@Z.c)
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18004B6B8 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18004B9BC (-_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x180044750 (-RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_detai.c)
 *     ?wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x180044BB0 (-wil_details_SetPropertyFlagCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z.c)
 *     ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x1800476E4 (-wil_details_MapReportingKind@@YA-AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180062B3C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x180079AC0 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x18007AD00 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

LSTATUS __fastcall CRegistryVerbArray::GetValue(
        HDSA *this,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int *pdwType,
        void *a6,
        unsigned int *a7)
{
  void *pvData; // rdi
  int v10; // r14d
  int v12; // eax
  struct wil_details_RecordUsageResult *v13; // r9
  const enum wil_ReportingKind *v14; // r10
  __int64 v15; // r11
  BOOL v16; // edx
  unsigned int v17; // ebx
  signed __int32 v18; // edi
  int v19; // eax
  HKEY *ItemPtr; // rax
  LSTATUS result; // eax
  int v22; // ecx
  int v23; // ecx
  int v24; // eax
  __int64 (__fastcall *v25)(union wil_details_FeaturePropertyCache *, void *); // rdx
  int v26; // eax
  enum wil_VariantReportingKind *v27; // [rsp+30h] [rbp-D0h]
  __int16 v28; // [rsp+54h] [rbp-ACh]
  __int128 v29; // [rsp+58h] [rbp-A8h] BYREF
  BOOL v30; // [rsp+68h] [rbp-98h]
  void *v31; // [rsp+70h] [rbp-90h]
  DWORD *pcbData; // [rsp+78h] [rbp-88h]
  __int128 *v33; // [rsp+80h] [rbp-80h] BYREF
  signed __int32 v34; // [rsp+88h] [rbp-78h]
  int v35; // [rsp+8Ch] [rbp-74h]
  __int128 *v36; // [rsp+90h] [rbp-70h] BYREF
  int v37; // [rsp+98h] [rbp-68h]
  int v38; // [rsp+9Ch] [rbp-64h]
  __int128 *v39; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v40; // [rsp+A8h] [rbp-58h]
  __int64 v41; // [rsp+B0h] [rbp-50h]
  signed __int32 v42; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v43; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v44; // [rsp+C8h] [rbp-38h] BYREF
  __int16 v45; // [rsp+CCh] [rbp-34h]
  _QWORD v46[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v47; // [rsp+E0h] [rbp-20h]
  __int128 v48; // [rsp+E8h] [rbp-18h] BYREF
  int v49; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  pvData = a6;
  v10 = a2;
  v31 = a6;
  pcbData = a7;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState(
      (__int64)this,
      a2,
      (enum FEATURE_CHANGE_TIME)a3);
  v44 = 4;
  LOBYTE(v28) = 3;
  v45 = v28;
  LODWORD(v43) = 3;
  v12 = wil_details_MapReportingKind(3, 1);
  v16 = 0;
  v17 = v12;
  v29 = 0uLL;
  v30 = 0;
  if ( v12 >= 0 )
  {
    if ( v12 <= (int)v15 )
      goto LABEL_42;
    if ( v12 <= 3 )
      goto LABEL_6;
    if ( v12 <= 5 )
    {
LABEL_42:
      v24 = (int)v14;
      v40 = v17;
      v41 = v15;
      v39 = &v29;
      v25 = (__int64 (__fastcall *)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyCacheUsageCallback;
      LOBYTE(v24) = (v17 & 0xFFFFFFFB) == 0;
      if ( !v24 )
        v25 = (__int64 (__fastcall *)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyCacheOpportunityCallback;
      v26 = wil_details_ModifyFeatureData(
              (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data,
              v25,
              &v39);
      v14 = 0LL;
      v16 = v26 == 0;
      v30 = v16;
      goto LABEL_12;
    }
    if ( v12 <= 7 )
    {
LABEL_6:
      v42 = (int)v14;
      if ( v12 == 2 )
      {
        v42 = 0x10000;
      }
      else
      {
        v22 = v12 - 2 - v15;
        if ( v22 )
        {
          v23 = v22 - 3;
          if ( v23 )
          {
            if ( v23 == (_DWORD)v15 )
              v42 = 0x80000;
          }
          else
          {
            v42 = 0x20000;
          }
        }
        else
        {
          v42 = 0x40000;
        }
      }
      v33 = &v29;
      v34 = v42;
      v35 = (int)v14;
      do
      {
        v42 = `wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data;
        v18 = `wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data;
        v19 = wil_details_SetPropertyFlagCallback((union wil_details_FeaturePropertyCache *)&v42, &v33);
        v14 = 0LL;
        if ( !v19 )
        {
          v16 = 1;
          goto LABEL_11;
        }
      }
      while ( v18 != _InterlockedCompareExchange(
                       (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data,
                       v42,
                       v18) );
      v16 = 0;
LABEL_11:
      pvData = v31;
      v30 = v16;
      goto LABEL_12;
    }
  }
  if ( (unsigned int)(v12 - 320) <= 0x3F && v12 - 320 == (((unsigned int)v13 >> 7) & 0x3F) )
  {
    if ( ((unsigned __int8)v13 & 0x40) != 0 )
    {
      v16 = v15;
      v30 = v15;
      goto LABEL_12;
    }
    v42 = 64;
    v36 = &v29;
    v37 = 64;
    v38 = v15;
    wil_details_ModifyFeatureData(
      (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data,
      (__int64 (__fastcall *)(union wil_details_FeaturePropertyCache *, void *))wil_details_SetPropertyFlagCallback,
      &v36);
    v16 = v30;
    v14 = 0LL;
    LODWORD(v15) = 1;
  }
  *(_QWORD *)((char *)&v29 + 4) = __PAIR64__(v17, v15);
  HIDWORD(v29) = (_DWORD)v14;
LABEL_12:
  v49 = v16;
  v48 = v29;
  if ( g_wil_details_recordFeatureUsage )
  {
    if ( (char *)g_wil_details_recordFeatureUsage == (char *)wil::details::RecordFeatureUsageCallback )
      wil::details::RecordFeatureUsageCallback(
        (wil::details *)0x561BE2,
        (_FILETIME)&`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data,
        (union wil_details_FeaturePropertyCache *)&v48,
        v13);
    else
      g_wil_details_recordFeatureUsage(
        0x561BE2u,
        (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data,
        (struct wil_details_RecordUsageResult *)&v48);
    if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0x20 )
    {
      v46[0] = 0LL;
      v47 = 0;
      v46[1] = v17;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD *))g_wil_details_recordFeatureUsage)(5643234LL, 0LL, v46);
    }
    v14 = 0LL;
  }
  if ( v49 == (_DWORD)v14 && g_wil_details_pfnFeatureLoggingHook )
  {
    if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
    {
      LOBYTE(v27) = (_BYTE)v14;
      wil::details::FeatureLoggingHook(
        (wil::details *)0x561BE2,
        (unsigned __int16 *)&v44,
        0LL,
        (const struct FEATURE_ERROR *)1,
        (int *)&v43,
        v14,
        v27,
        1);
    }
    else
    {
      g_wil_details_pfnFeatureLoggingHook(
        0x561BE2u,
        (const struct FEATURE_LOGGED_TRAITS *)&v44,
        0LL,
        1,
        (const enum wil_ReportingKind *)&v43,
        v14,
        (unsigned __int8)v14,
        1uLL);
    }
  }
  if ( *((_QWORD *)g_pfn_DSA_GetItemPtr(*this, v10) + 1) )
  {
    ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(*this, v10);
    result = SHGetValueW(ItemPtr[1], a3, a4, pdwType, pvData, pcbData);
    if ( result )
    {
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFE,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)0x80070490LL);
    return -2147023728;
  }
  return result;
}
