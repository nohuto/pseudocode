/*
 * XREFs of ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180050428
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800509D0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x1800532A0 (-JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_t.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::AddValueAnsi(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        __int64 a3,
        const void *a4)
{
  unsigned int v6; // eax
  UINT v7; // ecx
  int v8; // edx
  __int64 v9; // rcx
  __int64 CodePage; // [rsp+20h] [rbp-28h]

  if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *))(*(_QWORD *)this + 56LL))(this) )
  {
    v6 = *((unsigned __int16 *)a2 + 23);
    if ( v6 == 28 || v6 > 0x21 && v6 <= 0x23 )
      v7 = 65001;
    else
      v7 = 0;
    v8 = JsonPushBackMbcs(*((_QWORD *)this + 5), (int)a2, (__int64)a2 + 16, v7);
    if ( v8 )
    {
      v9 = *(_QWORD *)this;
      *((_DWORD *)this + 14) = v8;
      LODWORD(CodePage) = v8;
      (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v9 + 8))(
        this,
        a2,
        (char *)a2 + 16,
        L"[ERROR:MB2WC=%u]",
        CodePage);
    }
  }
}
