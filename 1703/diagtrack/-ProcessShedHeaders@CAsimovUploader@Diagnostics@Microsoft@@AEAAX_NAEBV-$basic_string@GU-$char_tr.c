/*
 * XREFs of ?ProcessShedHeaders@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180022B04
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoForEachTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVCTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18005D944 (-DoForEachTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVCTenant@Diagno.c)
 *     ?GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z @ 0x18005DAF0 (-GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z.c)
 *     ?IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005E954 (-IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ClearAllEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0CF4 (-ClearAllEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearNormalEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0DE0 (-ClearNormalEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CAsimovUploader::ProcessShedHeaders(
        Microsoft::Diagnostics::CTenant *a1,
        char a2,
        __int64 a3)
{
  const unsigned __int16 *v3; // rax
  int Tenant; // eax
  Microsoft::Diagnostics::CRingBufferEventStore **v5; // rbx
  int v6; // eax
  _Mtx_t v7; // [rsp+28h] [rbp-60h] BYREF
  char v8; // [rsp+30h] [rbp-58h]
  _QWORD v9[10]; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  Microsoft::Diagnostics::CTenant *v11; // [rsp+90h] [rbp+8h] BYREF

  v11 = a1;
  v3 = (const unsigned __int16 *)a3;
  if ( a2 )
  {
    Microsoft::Diagnostics::CRingBufferEventStore::ClearNormalEvents(xmmword_18024C4F8);
    v9[0] = off_18019CA38;
    v9[7] = v9;
    Microsoft::Diagnostics::CTenantManager::DoForEachTenant(*(&xmmword_18024C578 + 1), v9);
  }
  else if ( *(_QWORD *)(a3 + 16) )
  {
    v11 = 0LL;
    if ( *(_QWORD *)(a3 + 24) >= 8uLL )
      v3 = *(const unsigned __int16 **)a3;
    Tenant = Microsoft::Diagnostics::CTenantManager::GetTenant(*(&xmmword_18024C578 + 1), v3, &v11);
    if ( Tenant < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA64,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
        (const char *)(unsigned int)Tenant,
        -2);
    v5 = (Microsoft::Diagnostics::CRingBufferEventStore **)v11;
    if ( v11 )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v7,
        (Microsoft::Diagnostics::CTenant *)((char *)v11 + 8));
      if ( Microsoft::Diagnostics::CTenant::IsEnabled((Microsoft::Diagnostics::CTenant *)v5) )
        Microsoft::Diagnostics::CRingBufferEventStore::ClearAllEvents(v5[13]);
      if ( v8 )
      {
        v6 = _Mtx_unlock(v7);
        if ( v6 )
          std::_Throw_C_error(v6);
      }
    }
  }
}
