/*
 * XREFs of ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180159694
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x18015ABB4 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x18015B3B0 (-JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_t.c)
 */

void __fastcall JsonEventReaderBase::AddValueAnsi(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        const void *a4)
{
  __int64 v5; // rbp
  unsigned int v8; // eax
  int v9; // ecx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  UINT CodePagea; // [rsp+20h] [rbp-28h]
  __int64 CodePage; // [rsp+20h] [rbp-28h]
  int v15[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v16; // [rsp+38h] [rbp-10h]

  v5 = a3;
  if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *))(*(_QWORD *)this + 56LL))(this) )
  {
    v8 = *((unsigned __int16 *)a2 + 23);
    if ( v8 == 28 || v8 > 0x21 && v8 <= 0x23 )
      v9 = 65001;
    else
      v9 = 0;
    CodePagea = v9;
    v10 = *((_QWORD *)this + 5);
    *(_QWORD *)v15 = a4;
    v16 = v5;
    v11 = JsonPushBackMbcs(v10, (int)a2, (int)a2 + 16, (int)v15, CodePagea);
    if ( v11 )
    {
      v12 = *(_QWORD *)this;
      *((_DWORD *)this + 14) = v11;
      LODWORD(CodePage) = v11;
      (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v12 + 8))(
        this,
        a2,
        (char *)a2 + 16,
        L"[ERROR:MB2WC=%u]",
        CodePage);
    }
  }
}
