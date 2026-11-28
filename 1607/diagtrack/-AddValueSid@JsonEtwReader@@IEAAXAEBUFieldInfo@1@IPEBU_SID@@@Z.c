/*
 * XREFs of ?AddValueSid@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z @ 0x18010C064
 * Callers:
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x180026080 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?JsonPushBackSid@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBU_SID@@@Z @ 0x18010C9DC (-JsonPushBackSid@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_tr.c)
 */

void __fastcall JsonEtwReader::AddValueSid(
        JsonEtwReader *this,
        const struct JsonEtwReader::FieldInfo *a2,
        __int64 a3,
        struct _SID *a4)
{
  int v7; // eax
  int v8; // [rsp+20h] [rbp-18h]

  if ( (*(unsigned __int8 (__fastcall **)(JsonEtwReader *))(*(_QWORD *)this + 64LL))(this) )
  {
    v7 = JsonPushBackSid(*((_QWORD *)this + 4), (int)a2, (__int64)a2 + 16, a4);
    *((_DWORD *)this + 14) = v7;
    if ( v7 )
    {
      v8 = v7;
      (*(void (**)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, char *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
        this,
        a2,
        (char *)a2 + 16,
        L"[ERROR:ConvertSidToStringSidW=%u]",
        v8);
    }
  }
}
