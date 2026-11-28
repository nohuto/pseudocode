/*
 * XREFs of ?wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z @ 0x18004581C
 * Callers:
 *     ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x180044BF0 (-WilApiImpl_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_T.c)
 * Callees:
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x18004595C (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?wil_HasFeatureTestState@@YAHIPEAW4wil_FeatureEnabledState@@@Z @ 0x1801A7808 (-wil_HasFeatureTestState@@YAHIPEAW4wil_FeatureEnabledState@@@Z.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x1801A7838 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 *     ?wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z @ 0x1801A78E8 (-wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z.c)
 *     ?wil_details_StagingConfig_AreAnyFeaturesConfigured@@YAHPEAUwil_details_StagingConfig@@@Z @ 0x1801A791C (-wil_details_StagingConfig_AreAnyFeaturesConfigured@@YAHPEAUwil_details_StagingConfig@@@Z.c)
 *     ?wil_details_StagingConfig_QueryFeatureState@@YAHPEAUwil_details_StagingConfig@@PEAUwil_FeatureState@@IH@Z @ 0x1801A7B6C (-wil_details_StagingConfig_QueryFeatureState@@YAHPEAUwil_details_StagingConfig@@PEAUwil_FeatureS.c)
 */

__int64 __fastcall wil_QueryFeatureState(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, int *a5)
{
  struct wil_details_StagingConfig *v5; // rsi
  int v6; // r14d
  unsigned int FeatureState; // edi
  __int64 v10; // rsi
  int v11; // eax
  unsigned int v12; // edx
  __int64 *v13; // r11
  unsigned int v14; // r8d
  int v15; // edx
  unsigned int v16; // ecx
  unsigned int v17; // r8d
  int v18; // eax
  __int64 *v20; // rcx
  int v21; // eax
  __int64 v22; // rax
  int v23; // eax
  unsigned int v24; // r8d
  __int64 v25; // xmm0_8
  __int64 v26; // xmm0_8
  unsigned int v27; // r8d
  int v28; // eax
  int v29; // r8d
  _DWORD *v30; // rax
  int v31; // r8d
  unsigned int v32; // r9d
  __int64 v33; // r10
  unsigned int v34; // edx
  HANDLE ProcessHeap; // rax
  int HasTestState; // eax
  char v37; // dl
  int v38; // r8d
  __int64 v39; // [rsp+30h] [rbp-D0h] BYREF
  int v40; // [rsp+38h] [rbp-C8h]
  int v41; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v42[16]; // [rsp+48h] [rbp-B8h] BYREF
  int v43; // [rsp+58h] [rbp-A8h]
  _BYTE v44[24]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v45; // [rsp+88h] [rbp-78h]
  __int64 *v46; // [rsp+90h] [rbp-70h]
  _DWORD *v47; // [rsp+98h] [rbp-68h]
  int v48; // [rsp+A0h] [rbp-60h]
  LPVOID lpMem; // [rsp+A8h] [rbp-58h]
  int v50; // [rsp+C0h] [rbp-40h]
  _BYTE v51[208]; // [rsp+D0h] [rbp-30h] BYREF

  v5 = g_wil_details_stagingConfigForUser;
  v6 = a3;
  if ( !a4 )
    v5 = g_wil_details_stagingConfigForMachine;
  FeatureState = 0;
  if ( v5 )
  {
    if ( a5 )
      *a5 = wil_details_StagingConfig_AreAnyFeaturesConfigured(v5);
    FeatureState = wil_details_StagingConfig_QueryFeatureState(v5, (struct wil_FeatureState *)a1, a2, v6);
    goto LABEL_17;
  }
  if ( a5 )
    *a5 = 0;
  if ( g_wil_details_preventOnDemandStagingConfigReads || (unsigned int)wil_details_StagingConfig_Load(v44, a4, a3, v51) )
    goto LABEL_17;
  v10 = v45;
  v11 = 0;
  v12 = 0;
  v13 = v46;
  v14 = *(unsigned __int16 *)(v45 + 4);
  if ( !*(_WORD *)(v45 + 4) )
    goto LABEL_9;
  v20 = v46;
  while ( 1 )
  {
    if ( *(_DWORD *)v20 != a2 )
      goto LABEL_37;
    if ( !v6 || !v48 )
      break;
    if ( (*((_BYTE *)v20 + 4) & 1) == 0 )
    {
      v21 = *((_DWORD *)v46 + 3 * v12 + 2);
      v39 = *(__int64 *)((char *)v46 + 12 * v12);
      v40 = v21;
      goto LABEL_30;
    }
LABEL_37:
    ++v12;
    v20 = (__int64 *)((char *)v20 + 12);
    if ( v12 >= v14 )
      goto LABEL_9;
  }
  if ( (*((_BYTE *)v20 + 4) & 1) == 0 )
  {
    v25 = *v20;
    v40 = *((_DWORD *)v20 + 2);
    v11 = 1;
    v39 = v25;
    goto LABEL_37;
  }
  v26 = *(__int64 *)((char *)v46 + 12 * v12);
  v40 = *((_DWORD *)v46 + 3 * v12 + 2);
  v11 = 1;
  v39 = v26;
LABEL_9:
  if ( v11 )
  {
LABEL_30:
    if ( !v6 || (v22 = 12LL, !v48) )
      v22 = 8LL;
    v23 = *(_DWORD *)(v22 + v45);
    if ( (v23 & 4) != 0 )
    {
      v24 = HIDWORD(v39) & 0xFFFFCFFF;
      HIDWORD(v39) &= 0xFFFFCFFF;
    }
    else
    {
      v24 = HIDWORD(v39);
    }
    if ( (v23 & 2) != 0 )
    {
      v24 &= 0xFFFFF3FF;
      HIDWORD(v39) = v24;
    }
    if ( (v23 & 1) != 0 )
    {
      v24 &= 0xFFFFFCFF;
      HIDWORD(v39) = v24;
    }
    if ( (v23 & 8) != 0 )
    {
      v40 = 0;
      HIDWORD(v39) = v24 & 0xC0FFFFFF;
    }
    FeatureState = 0;
    if ( (unsigned int)wil_details_StagingConfigFeature_HasUniqueState((const struct wil_details_StagingConfigFeature *)&v39) )
    {
      *(_DWORD *)(a1 + 12) = v40;
      *(_DWORD *)(a1 + 8) = v27 >> 30;
      *(_BYTE *)(a1 + 4) = HIBYTE(v27) & 0x3F;
      v28 = (v27 >> 12) & 3;
      if ( v28 || (v28 = (v27 >> 10) & 3) != 0 )
      {
        *(_DWORD *)a1 = v28;
      }
      else
      {
        v29 = (v27 >> 8) & 3;
        if ( v29 )
          *(_DWORD *)a1 = v29;
      }
      FeatureState = 1;
    }
  }
  v15 = 0;
  v16 = 0;
  if ( *(_WORD *)(v10 + 6) )
  {
    v30 = v47;
    while ( *v30 != a2 )
    {
      ++v16;
      v30 += 4;
      if ( v16 >= *(unsigned __int16 *)(v10 + 6) )
        goto LABEL_11;
    }
    v15 = 1;
  }
LABEL_11:
  *(_DWORD *)(a1 + 16) = v15;
  if ( a5 )
  {
    v17 = 0;
    if ( *(_WORD *)(v10 + 4) )
    {
      do
      {
        if ( (unsigned int)wil_details_StagingConfigFeature_HasUniqueState((const struct wil_details_StagingConfigFeature *)((char *)v13 + 12 * v17)) )
        {
          if ( (*(_BYTE *)(v33 + 4) & 1) != 0 )
            goto LABEL_20;
          v34 = 0;
          if ( !v32 )
            goto LABEL_20;
          while ( v34 == v31 || *(_DWORD *)v33 != *((_DWORD *)v13 + 3 * v34) )
          {
            if ( ++v34 >= v32 )
              goto LABEL_20;
          }
        }
        v17 = v31 + 1;
      }
      while ( v17 < v32 );
    }
    v18 = 0;
    if ( *(_WORD *)(v10 + 6) )
LABEL_20:
      v18 = 1;
    *a5 = v18;
  }
  if ( v50 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
LABEL_17:
  if ( g_wil_details_testStates )
  {
    if ( (unsigned int)wil_HasFeatureTestState(a2, (enum wil_FeatureEnabledState *)&v41) )
    {
      if ( !FeatureState )
      {
        *(_QWORD *)a1 = 0LL;
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_DWORD *)(a1 + 16) = 0;
        FeatureState = 1;
      }
      *(_DWORD *)a1 = v41;
    }
    HasTestState = wil_details_HasTestState(a2, 1LL, v42);
    v37 = HasTestState != 0 ? v42[12] : 0;
    v38 = HasTestState != 0 ? v43 : 0;
    if ( HasTestState )
    {
      if ( !FeatureState )
      {
        *(_QWORD *)a1 = 0LL;
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_DWORD *)(a1 + 16) = 0;
        FeatureState = 1;
      }
      *(_BYTE *)(a1 + 4) = v37;
      *(_DWORD *)(a1 + 12) = v38;
    }
  }
  return FeatureState;
}
