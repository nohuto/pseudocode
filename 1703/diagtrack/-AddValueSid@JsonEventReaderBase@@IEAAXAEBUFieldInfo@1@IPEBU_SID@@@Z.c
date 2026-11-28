/*
 * XREFs of ?AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z @ 0x180050320
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800509D0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?JsonPushBackSid@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBU_SID@@@Z @ 0x1800531C4 (-JsonPushBackSid@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_tr.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::AddValueSid(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        __int64 a3,
        struct _SID *a4)
{
  int v7; // edx
  __int64 v8; // rcx
  int v9; // [rsp+20h] [rbp-18h]

  if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *))(*(_QWORD *)this + 56LL))(this) )
  {
    v7 = JsonPushBackSid(*((_QWORD *)this + 5), (int)a2, (__int64)a2 + 16, a4);
    if ( v7 )
    {
      v8 = *(_QWORD *)this;
      *((_DWORD *)this + 14) = v7;
      v9 = v7;
      (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v8 + 8))(
        this,
        a2,
        (char *)a2 + 16,
        L"[ERROR:ConvertSidToStringSidW=%u]",
        v9);
    }
  }
}
