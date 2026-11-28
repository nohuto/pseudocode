/*
 * XREFs of ?ProcessShedHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180059A30
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_KKKAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEBUResponse@AsimovHttpClient@23@AEAVHeartBeat@23@AEAK@Z @ 0x18005865C (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_KKKAEBV-$map@V-$basic_s.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ClearAllEvents@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800388C4 (-ClearAllEvents@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearNormalEvents@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800389B0 (-ClearNormalEvents@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18004A82C (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18013F2B8 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z @ 0x18013F3D8 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801407A4 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::ProcessShedHeaders(__int64 a1)
{
  _QWORD *v1; // rsi
  _QWORD *i; // rbx
  unsigned __int16 *v3; // r8
  __int64 v4; // rcx
  __int64 *v5; // r11
  unsigned __int16 *v6; // r8
  __int64 v7; // rcx
  unsigned __int16 *v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r11
  const unsigned __int16 *v11; // rdx
  int Tenant; // eax
  Microsoft::Diagnostics::RingBufferEventStore **v13; // rdi
  int v14; // eax
  _Mtx_t v15; // [rsp+28h] [rbp-58h] BYREF
  char v16; // [rsp+30h] [rbp-50h]
  _QWORD v17[9]; // [rsp+38h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  Microsoft::Diagnostics::Tenant *v19; // [rsp+90h] [rbp+10h] BYREF

  v1 = *(_QWORD **)(a1 + 8);
  for ( i = (_QWORD *)*v1; i != v1; i = (_QWORD *)*i )
  {
    v3 = (unsigned __int16 *)&Microsoft::Diagnostics::AsimovUploadWorkItem::k_shedNonCriticalEventsHeaderName;
    if ( (unsigned __int64)qword_18026E388 >= 8 )
      v3 = (unsigned __int16 *)Microsoft::Diagnostics::AsimovUploadWorkItem::k_shedNonCriticalEventsHeaderName;
    v4 = (__int64)(i + 2);
    if ( i[5] >= 8uLL )
      v4 = i[2];
    if ( !std::_Traits_equal<std::char_traits<unsigned short>>(v4, i[4], v3, qword_18026E380) )
      goto LABEL_14;
    v6 = (unsigned __int16 *)&Microsoft::Diagnostics::AsimovUploadWorkItem::k_shedNonCriticalEventsHeaderValue;
    if ( (unsigned __int64)qword_18026E3A8 >= 8 )
      v6 = (unsigned __int16 *)Microsoft::Diagnostics::AsimovUploadWorkItem::k_shedNonCriticalEventsHeaderValue;
    v7 = (__int64)(v5 + 4);
    if ( (unsigned __int64)v5[7] >= 8 )
      v7 = v5[4];
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v7, v5[6], v6, qword_18026E3A0) )
    {
      Microsoft::Diagnostics::RingBufferEventStore::ClearNormalEvents(xmmword_18026EAC8);
      v17[0] = off_1801B3480;
      v17[7] = v17;
      Microsoft::Diagnostics::TenantManager::DoForEachTenant(xmmword_18026EB58, v17);
    }
    else
    {
LABEL_14:
      v8 = (unsigned __int16 *)&Microsoft::Diagnostics::AsimovUploadWorkItem::k_shedTenantHeaderName;
      if ( (unsigned __int64)qword_18026E3C8 >= 8 )
        v8 = (unsigned __int16 *)Microsoft::Diagnostics::AsimovUploadWorkItem::k_shedTenantHeaderName;
      v9 = (__int64)v5;
      if ( (unsigned __int64)v5[3] >= 8 )
        v9 = *v5;
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v9, v5[2], v8, qword_18026E3C0) )
      {
        v19 = 0LL;
        v11 = (const unsigned __int16 *)(v10 + 32);
        if ( *(_QWORD *)(v10 + 56) >= 8uLL )
          v11 = *(const unsigned __int16 **)v11;
        Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(xmmword_18026EB58, v11, &v19);
        if ( Tenant < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            945LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            (const char *)(unsigned int)Tenant);
        v13 = (Microsoft::Diagnostics::RingBufferEventStore **)v19;
        if ( v19 )
        {
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
            (__int64)&v15,
            (Microsoft::Diagnostics::Tenant *)((char *)v19 + 8));
          if ( Microsoft::Diagnostics::Tenant::IsEnabled((Microsoft::Diagnostics::Tenant *)v13) )
            Microsoft::Diagnostics::RingBufferEventStore::ClearAllEvents(v13[13]);
          if ( v16 )
          {
            v14 = _Mtx_unlock(v15);
            if ( v14 )
              std::_Throw_C_error(v14);
          }
        }
      }
    }
  }
}
