/*
 * XREFs of ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180121CFC
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180122794 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003B3BC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z @ 0x18013F3D8 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z.c)
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NPEBG@Z @ 0x180142808 (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NPEBG@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(
        Microsoft::Diagnostics::ETWConsumer *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  char v3; // bl
  LPCWSTR *v4; // rdx
  LPCWSTR *v5; // rdx
  const WCHAR *v6; // rdx
  __int64 FullyQualifiedName; // rax
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  LPCWSTR *v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // rax
  _QWORD *v13; // rax
  int cData; // [rsp+28h] [rbp-E0h]
  int pData; // [rsp+30h] [rbp-D8h]
  struct Microsoft::Diagnostics::Tenant *v17; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h]
  __int64 v19; // [rsp+58h] [rbp-B0h]
  _BYTE v20[16]; // [rsp+60h] [rbp-A8h] BYREF
  LPCWSTR pwsz[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v22; // [rsp+88h] [rbp-80h]
  _BYTE v23[8]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v24[504]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v25[16]; // [rsp+298h] [rbp+190h] BYREF
  _BYTE v26[32]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _BYTE v27[16]; // [rsp+2C8h] [rbp+1C0h] BYREF
  _BYTE v28[16]; // [rsp+2D8h] [rbp+1D0h] BYREF

  v19 = -2LL;
  std::wstring::wstring((__int64)pwsz);
  if ( *((_BYTE *)a2 + 47) != 3 )
    goto LABEL_24;
  v3 = 0;
  v17 = 0LL;
  v4 = pwsz;
  if ( v22 >= 8 )
    v4 = (LPCWSTR *)pwsz[0];
  if ( Microsoft::Diagnostics::TenantManager::GetTenant(xmmword_18026EB58, (const unsigned __int16 *)v4, &v17) < 0 )
    goto LABEL_24;
  v5 = pwsz;
  if ( v22 >= 8 )
    v5 = (LPCWSTR *)pwsz[0];
  if ( Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(v17, (const unsigned __int16 *)v5) )
  {
LABEL_24:
    v3 = 1;
  }
  else
  {
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
    {
      v6 = (const WCHAR *)pwsz;
      if ( v22 >= 8 )
        v6 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v6);
      FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
      if ( *(_QWORD *)(FullyQualifiedName + 24) >= 8uLL )
        FullyQualifiedName = *(_QWORD *)FullyQualifiedName;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, (LPCWSTR)FullyQualifiedName);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E9964, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)v26);
    }
    LOBYTE(pData) = 0;
    LOBYTE(cData) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v23,
      L"ETWConsumer_DroppingUnregisteredIKeyEvent_0",
      0x200000000000LL,
      0LL,
      cData,
      pData);
    v10 = pwsz;
    if ( v22 >= 8 )
      v10 = (LPCWSTR *)pwsz[0];
    v17 = (struct Microsoft::Diagnostics::Tenant *)L"IKey";
    v18 = 4LL;
    v11 = -1LL;
    v12 = -1LL;
    do
      ++v12;
    while ( *((_WORD *)v10 + v12) );
    JsonBuilder::AddValue(
      (unsigned int)v24,
      (unsigned int)v20,
      0,
      (unsigned int)v25,
      (__int64)&v17,
      245,
      2 * v12,
      (__int64)v10);
    v13 = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
    if ( v13[3] >= 8uLL )
      v13 = (_QWORD *)*v13;
    v17 = (struct Microsoft::Diagnostics::Tenant *)L"EventName";
    v18 = 9LL;
    do
      ++v11;
    while ( *((_WORD *)v13 + v11) );
    JsonBuilder::AddValue(
      (unsigned int)v24,
      (unsigned int)v20,
      0,
      (unsigned int)v25,
      (__int64)&v17,
      245,
      2 * v11,
      (__int64)v13);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v23,
      1);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v23);
  }
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  return v3;
}
