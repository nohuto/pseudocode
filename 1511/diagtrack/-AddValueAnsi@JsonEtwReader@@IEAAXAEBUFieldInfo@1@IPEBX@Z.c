/*
 * XREFs of ?AddValueAnsi@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180078958
 * Callers:
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x18003D980 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x1800789EC (-JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_t.c)
 */

void __fastcall JsonEtwReader::AddValueAnsi(
        JsonEtwReader *this,
        const struct JsonEtwReader::FieldInfo *a2,
        unsigned int a3,
        const void *a4)
{
  int v6; // eax
  int v7; // [rsp+20h] [rbp-28h]

  if ( (*(unsigned __int8 (__fastcall **)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, _QWORD, const void *))(*(_QWORD *)this + 64LL))(
         this,
         a2,
         a3,
         a4) )
  {
    v6 = JsonPushBackMbcs(*((_QWORD *)this + 4), (int)a2, (__int64)a2 + 16);
    *((_DWORD *)this + 14) = v6;
    if ( v6 )
    {
      v7 = v6;
      (*(void (**)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, char *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
        this,
        a2,
        (char *)a2 + 16,
        L"[ERROR:MB2WC=%u]",
        v7);
    }
  }
}
