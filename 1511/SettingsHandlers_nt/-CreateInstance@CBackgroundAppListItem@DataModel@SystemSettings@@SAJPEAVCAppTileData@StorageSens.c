/*
 * XREFs of ?CreateInstance@CBackgroundAppListItem@DataModel@SystemSettings@@SAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@W4ApplistCategory@23@PEAPEAV123@@Z @ 0x180046A88
 * Callers:
 *     ?_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@@Z @ 0x18004A380 (-_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@Sto.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D6C0 (--2@YAPEAX_K@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     ??4?$ComPtr@V?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAV?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x18003A91C (--4-$ComPtr@V-$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSe.c)
 *     ??$Make@VCBackgroundAppListItem@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundAppListItem@DataModel@SystemSettings@@@12@XZ @ 0x180045B34 (--$Make@VCBackgroundAppListItem@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppListItem::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  int *Value; // rdi
  unsigned int v8; // ecx
  __int64 v9; // rcx
  unsigned int v10; // r14d
  unsigned int v11; // edx
  __int64 v12; // rbx
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rcx
  unsigned int v16; // ecx
  __int64 v17; // rbx
  __int64 v18; // rsi
  DWORD v20; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+38h] [rbp-28h] BYREF
  int TlsValue; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h]
  int *v24; // [rsp+50h] [rbp-10h]
  _QWORD *v25; // [rsp+58h] [rbp-8h]

  v23 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v24 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x53u,
      &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
      &asc_1802F8180[v9]);
  }
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBackgroundAppListItem>(&v21);
  if ( v21 )
  {
    v13 = operator new(0x20uLL);
    v14 = v13;
    v25 = v13;
    if ( v13 )
    {
      *(_DWORD *)v13 = 3;
      v13[1] = SystemSettings::DataModel::CBackgroundAppListItem::CreateInstance;
      *((_BYTE *)v13 + 16) = 1;
      *((_DWORD *)v13 + 6) = 0;
    }
    else
    {
      v14 = 0LL;
    }
    *(_QWORD *)(v21 + 64) = v14;
    *(_QWORD *)(v21 + 232) = a3;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>>::operator=(
      (__int64 *)(v21 + 216),
      a1);
    *(_BYTE *)(v21 + 224) = 0;
    v15 = v21;
    v21 = 0LL;
    *a5 = v15;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v16 = 5 * *Value;
      if ( v16 > 0x1E1 )
        v17 = 0LL;
      else
        v17 = 479LL - v16;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        85,
        (unsigned int)&WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
        (unsigned int)&asc_1802F8180[v17],
        0);
    }
    v10 = 0;
  }
  else
  {
    v10 = -2147024882;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v11 = 5 * *Value;
      if ( v11 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v11;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        84,
        (unsigned int)&WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
        (unsigned int)&asc_1802F8180[v12],
        14);
    }
  }
  v18 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return v10;
}
