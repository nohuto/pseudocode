/*
 * XREFs of ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x18016C090
 * Callers:
 *     <none>
 * Callees:
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18004D650 (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@AEAY05$$CBG$0A@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@AEAY05$$CBG@Z @ 0x18004D764 (--$-8GU-$char_traits@G@utl@@AEAY05$$CBG$0A@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@.c)
 *     ?VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x1800506BC (-VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@0VJsonConstIterator@@@Z @ 0x1800507B0 (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@0VJsonConstIterator@@@Z.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@@Z @ 0x180050880 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@GU-$c.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::OnVisitArray(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  __int64 v4; // rax
  __int128 v5; // xmm0
  unsigned __int8 (__fastcall *v6)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int128 *); // rax
  __int128 v7; // [rsp+30h] [rbp-9h] BYREF
  __m128i v8; // [rsp+40h] [rbp+7h] BYREF
  __int128 v9; // [rsp+50h] [rbp+17h] BYREF
  __m128i v10; // [rsp+60h] [rbp+27h]
  int v11; // [rsp+78h] [rbp+3Fh]
  __int16 v12; // [rsp+7Ch] [rbp+43h]

  if ( (*((_BYTE *)this + 34) & 8) == 0 )
    goto LABEL_11;
  if ( (*((_DWORD *)a2 + 10) & 0x10000000) == 0 )
    goto LABEL_11;
  if ( *((_WORD *)a2 + 23) != 2 )
    goto LABEL_11;
  v4 = *(_QWORD *)this;
  v5 = *(_OWORD *)a2;
  v10 = 0uLL;
  v6 = *(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int128 *))(v4 + 64);
  v9 = v5;
  if ( !v6(this, a2, &v9) )
    goto LABEL_11;
  if ( (v11 & 0x70000000) == 0
    && v12 == 300
    && (*((_QWORD *)&v7 + 1) = 3LL,
        *(_QWORD *)&v7 = L"Key",
        v8 = v10,
        utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v8, &v7))
    && (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, __int128 *))(*(_QWORD *)this + 72LL))(this, &v9)
    && (v8 = v10,
        utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
          &v8,
          (char *)L"Value")) )
  {
    v8 = *(__m128i *)JsonEventReaderBase::AddContainer((__int64)this, &v7, a2, (char **)a2 + 2, 0xFFu);
    JsonEventReaderBase::VisitDictionary(this, (__int64)a2, (__int64)&v9, (__int128 *)v8.m128i_i8);
  }
  else
  {
LABEL_11:
    v8 = *(__m128i *)JsonEventReaderBase::AddContainer((__int64)this, &v7, a2, (char **)a2 + 2, 0xFEu);
    JsonEventReaderBase::VisitArray(this, (__int64)a2, (__int128 *)v8.m128i_i8);
  }
}
