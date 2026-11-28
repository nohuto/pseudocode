/*
 * XREFs of ?PopulateIdentityEntry@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAXW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@@Z @ 0x18003E750
 * Callers:
 *     ?GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@@Z @ 0x18003EA10 (-GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$.c)
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@AEAJ@Z @ 0x18003E108 (-PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentit.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntry(
        __int64 a1,
        int a2,
        __int64 a3,
        char a4)
{
  _QWORD *v4; // rbx
  int v6; // eax
  __int64 v7; // rax
  int v8; // eax
  int v9; // [rsp+20h] [rbp-E0h]
  int Src; // [rsp+40h] [rbp-C0h] BYREF
  int v11; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B0h]
  int v14[4]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+68h] [rbp-98h]
  void **v16; // [rsp+70h] [rbp-90h] BYREF
  int v17[66]; // [rsp+78h] [rbp-88h] BYREF
  int v18[28]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v15 = -2LL;
  v4 = (_QWORD *)a3;
  v11 = 0;
  v6 = Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImpl(a1, a2, a3, a4, &v11);
  Src = v6;
  if ( v6 < 0 && v6 != v11 )
  {
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v16,
      L"MSAUserIdentityProvider_QueryMsaUserTicketFailed_0",
      0x400000000000LL,
      0,
      0,
      0,
      0);
    v16 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
    v12 = (__int64)L"ErrorCode";
    v13 = 9LL;
    JsonBuilder::AddValue((int)v17, (int)v14, 0, (int)v18, (__int64)&v12, 247, 4, &Src);
    Src = a2;
    v12 = (__int64)L"Type";
    v13 = 4LL;
    JsonBuilder::AddValue((int)v17, (int)v14, 0, (int)v18, (__int64)&v12, 246, 4, &Src);
    if ( v4[3] >= 8uLL )
      v4 = (_QWORD *)*v4;
    v12 = (__int64)L"SID";
    v13 = 3LL;
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)v4 + v7) );
    JsonBuilder::AddValue((int)v17, (int)v14, 0, (int)v18, (__int64)&v12, 245, 2 * v7, v4);
    v8 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
           (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v16,
           1);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x128,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
        (const char *)(unsigned int)v8,
        v9);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v16);
  }
}
