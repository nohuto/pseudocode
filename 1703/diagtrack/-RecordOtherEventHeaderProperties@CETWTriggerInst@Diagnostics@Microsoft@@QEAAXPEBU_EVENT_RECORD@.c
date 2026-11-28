/*
 * XREFs of ?RecordOtherEventHeaderProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEAVUtcJsonEtwReader@@@Z @ 0x1800C97D8
 * Callers:
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180011ABC (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?RawTimestampToSystemTime@JsonEventReaderBase@@QEBA_JAEB_J@Z @ 0x1800C8AD8 (-RawTimestampToSystemTime@JsonEventReaderBase@@QEBA_JAEB_J@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CETWTriggerInst::RecordOtherEventHeaderProperties(
        Microsoft::Diagnostics::CETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        struct UtcJsonEtwReader *a3,
        unsigned __int8 a4)
{
  unsigned __int16 i; // si
  __int64 v7; // rbx
  unsigned __int64 v8; // r8
  LPWSTR StringSid; // [rsp+50h] [rbp+8h] BYREF

  *((_BYTE *)this + 528) = *((_BYTE *)a2 + 44);
  *((_DWORD *)this + 57) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 56) = *((_DWORD *)a2 + 3);
  *((_QWORD *)this + 3) = JsonEventReaderBase::RawTimestampToSystemTime(a3, (utl **)a2 + 2, (unsigned __int64)a3, a4);
  for ( i = 0; i < *((_WORD *)a2 + 42); ++i )
  {
    v7 = *((_QWORD *)a2 + 11) + 16LL * i;
    if ( *(_WORD *)(v7 + 2) == 2 && (unsigned __int16)(*(_WORD *)(v7 + 6) - 12) <= 0x38u )
    {
      StringSid = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
        (void **)&StringSid,
        0LL);
      if ( ConvertSidToStringSidW(*(PSID *)(v7 + 8), &StringSid) )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( StringSid[v8] );
        std::wstring::assign((char *)this + 232, (char *)StringSid, v8);
      }
      if ( StringSid )
        LocalFree(StringSid);
    }
    else if ( *(_WORD *)(v7 + 2) == 10 && *(_WORD *)(v7 + 6) == 8 )
    {
      *((_QWORD *)this + 33) = **(_QWORD **)(v7 + 8);
    }
    else if ( *(_WORD *)(v7 + 2) == 13 && *(_WORD *)(v7 + 6) == 8 )
    {
      *((_QWORD *)this + 34) = **(_QWORD **)(v7 + 8);
    }
  }
  Microsoft::Diagnostics::CETWTriggerInst::PopulateOsVersion(this);
}
