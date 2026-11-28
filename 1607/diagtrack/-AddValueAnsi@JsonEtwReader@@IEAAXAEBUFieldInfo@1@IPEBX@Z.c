/*
 * XREFs of ?AddValueAnsi@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180026B34
 * Callers:
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x180026080 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x180024870 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 *     ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x18004A27C (-JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_t.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JsonEtwReader::AddValueAnsi(
        JsonEtwReader *this,
        const struct JsonEtwReader::FieldInfo *a2,
        unsigned int a3,
        _OWORD *a4)
{
  __int64 (*v6)(void); // rax
  char ShouldAddValue; // al
  int v8; // eax
  UINT v9; // ecx
  int v10; // eax
  __int64 CodePage; // [rsp+20h] [rbp-28h]

  v6 = *(__int64 (**)(void))(*(_QWORD *)this + 64LL);
  if ( (char *)v6 == (char *)UtcJsonEtwReader::OnShouldAddValue )
    ShouldAddValue = UtcJsonEtwReader::OnShouldAddValue(this, a2, a3, a4);
  else
    ShouldAddValue = v6();
  if ( ShouldAddValue )
  {
    v8 = *(_DWORD *)(((unsigned __int64)*((unsigned int *)a2 + 8) << 6) + *(_QWORD *)(*((_QWORD *)this + 5) + 64LL) + 20);
    if ( v8 == 28 || v8 > 33 && v8 <= 35 )
      v9 = 65001;
    else
      v9 = 0;
    v10 = JsonPushBackMbcs(*((_QWORD *)this + 4), (int)a2, (__int64)a2 + 16, v9);
    *((_DWORD *)this + 14) = v10;
    if ( v10 )
    {
      LODWORD(CodePage) = v10;
      (*(void (**)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, char *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
        this,
        a2,
        (char *)a2 + 16,
        L"[ERROR:MB2WC=%u]",
        CodePage);
    }
  }
}
