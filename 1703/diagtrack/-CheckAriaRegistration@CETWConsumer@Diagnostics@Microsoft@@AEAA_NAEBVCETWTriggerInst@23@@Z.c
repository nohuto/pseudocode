/*
 * XREFs of ?CheckAriaRegistration@CETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTriggerInst@23@@Z @ 0x180154D54
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180040BB0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z @ 0x18005DAF0 (-GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?IsSubtenantRegistered@CAriaTenant@Diagnostics@Microsoft@@QEAA_NPEBG@Z @ 0x1801620B8 (-IsSubtenantRegistered@CAriaTenant@Diagnostics@Microsoft@@QEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CETWConsumer::CheckAriaRegistration(
        Microsoft::Diagnostics::CETWConsumer *this,
        const void **a2)
{
  char v3; // bl
  LPCWSTR *v4; // rdx
  LPCWSTR *v5; // rdx
  const WCHAR *v6; // rdx
  __int64 FullyQualifiedName; // rax
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  char *Src; // rdx
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rax
  Microsoft::Diagnostics::CAriaTenant *v15; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B8h]
  __int64 v17; // [rsp+58h] [rbp-B0h]
  __int128 v18; // [rsp+60h] [rbp-A8h] BYREF
  LPCWSTR pwsz[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v20; // [rsp+88h] [rbp-80h]
  void **v21; // [rsp+98h] [rbp-70h] BYREF
  int v22[66]; // [rsp+A0h] [rbp-68h] BYREF
  int v23[28]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE pData[32]; // [rsp+218h] [rbp+110h] BYREF
  _BYTE v25[16]; // [rsp+238h] [rbp+130h] BYREF
  _BYTE v26[16]; // [rsp+248h] [rbp+140h] BYREF

  v17 = -2LL;
  std::wstring::wstring((const void **)pwsz, a2 + 10);
  if ( *((_BYTE *)a2 + 72) != 3 )
    goto LABEL_24;
  v3 = 0;
  v15 = 0LL;
  v4 = pwsz;
  if ( v20 >= 8 )
    v4 = (LPCWSTR *)pwsz[0];
  if ( (int)Microsoft::Diagnostics::CTenantManager::GetTenant(
              *(&xmmword_18024C578 + 1),
              (const unsigned __int16 *)v4,
              &v15) < 0 )
    goto LABEL_24;
  v5 = pwsz;
  if ( v20 >= 8 )
    v5 = (LPCWSTR *)pwsz[0];
  if ( Microsoft::Diagnostics::CAriaTenant::IsSubtenantRegistered(v15, (const unsigned __int16 *)v5) )
  {
LABEL_24:
    v3 = 1;
  }
  else
  {
    if ( (unsigned int)hProvider > 5 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v6 = (const WCHAR *)pwsz;
      if ( v20 >= 8 )
        v6 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v6);
      FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
      if ( *(_QWORD *)(FullyQualifiedName + 24) >= 8uLL )
        FullyQualifiedName = *(_QWORD *)FullyQualifiedName;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, (LPCWSTR)FullyQualifiedName);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D291B, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v21,
      L"ETWConsumer_DroppingUnregisteredIKeyEvent_0",
      0x200000000000LL,
      0,
      0,
      0,
      0);
    v21 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
    Src = (char *)pwsz;
    if ( v20 >= 8 )
      Src = (char *)pwsz[0];
    v15 = (Microsoft::Diagnostics::CAriaTenant *)L"IKey";
    v16 = 4LL;
    v11 = -1LL;
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)&Src[2 * v12] );
    JsonBuilder::AddValue((void **)v22, &v18, 0, (__int64)v23, (char **)&v15, 0xF5u, 2 * v12, Src);
    v13 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
    if ( *(_QWORD *)(v13 + 24) >= 8uLL )
      v13 = *(_QWORD *)v13;
    v15 = (Microsoft::Diagnostics::CAriaTenant *)L"EventName";
    v16 = 9LL;
    do
      ++v11;
    while ( *(_WORD *)(v13 + 2 * v11) );
    JsonBuilder::AddValue((void **)v22, &v18, 0, (__int64)v23, (char **)&v15, 0xF5u, 2 * v11, (char *)v13);
    Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
      (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v21,
      1);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v21);
  }
  std::wstring::_Tidy_deallocate_only((__int64)pwsz);
  return v3;
}
