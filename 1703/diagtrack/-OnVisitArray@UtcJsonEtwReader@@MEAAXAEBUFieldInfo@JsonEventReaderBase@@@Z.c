/*
 * XREFs of ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004EBC0
 * Callers:
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18004D910 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AE.c)
 * Callees:
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18004D650 (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@AEAY05$$CBG$0A@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@AEAY05$$CBG@Z @ 0x18004D764 (--$-8GU-$char_traits@G@utl@@AEAY05$$CBG$0A@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004D860 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18004EA74 (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004EAE4 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x1800506BC (-VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@0VJsonConstIterator@@@Z @ 0x1800507B0 (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@0VJsonConstIterator@@@Z.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@@Z @ 0x180050880 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@GU-$c.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x180053198 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     StartsWith @ 0x180053270 (StartsWith.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitArray(__m128i *this, const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned int v4; // r8d
  unsigned int v5; // ecx
  __int128 v6; // xmm0
  __int64 v7; // rax
  __m128i *v8; // rsi
  char v9; // r14
  __m128i v10; // xmm6
  char v11; // al
  __m128i *v12; // rdx
  const wchar_t *v13; // rax
  __m128i *v14; // r8
  __m128i *v15; // r9
  __m128i v16; // xmm1
  __m128i v18; // [rsp+38h] [rbp-29h] BYREF
  __m128i v19; // [rsp+48h] [rbp-19h] BYREF
  __int128 v20; // [rsp+58h] [rbp-9h] BYREF
  __m128i v21; // [rsp+68h] [rbp+7h]
  __int64 v22; // [rsp+78h] [rbp+17h]
  int v23; // [rsp+80h] [rbp+1Fh]
  __int16 v24; // [rsp+84h] [rbp+23h]

  v4 = (*((_DWORD *)a2 + 10) & 0xFFFFFFFu) >> 27;
  this[2].m128i_i32[1] += ((*((_DWORD *)a2 + 10) & 0xFFFFFFFu) >> 26) & 1;
  this[15].m128i_i32[3] += v4 & 1;
  if ( (*((_DWORD *)a2 + 10) & 0x10000000) == 0 )
    goto LABEL_2;
  if ( *((_WORD *)a2 + 23) != 2 )
    goto LABEL_2;
  v6 = *(_OWORD *)a2;
  v7 = *((_QWORD *)a2 + 4);
  v21 = 0uLL;
  v20 = v6;
  JsonEventReaderCEventInformation::DecodeTei(
    (JsonEventReaderCEventInformation *)this,
    (_DWORD *)(*(_QWORD *)(this[4].m128i_i64[1] + 64) + ((unsigned __int64)*(unsigned __int16 *)(v7 + 32) << 6)),
    (struct JsonEventReaderBase::FieldInfo *)&v20);
  if ( (v23 & 0x70000000) != 0
    || v24 != 300
    || (v18.m128i_i64[1] = 3LL,
        v18.m128i_i64[0] = (__int64)L"Key",
        v19 = v21,
        !utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v19, &v18))
    || (JsonEventReaderCEventInformation::DecodeTei(
          (JsonEventReaderCEventInformation *)this,
          (_DWORD *)(v22 + 64),
          (struct JsonEventReaderBase::FieldInfo *)&v20),
        v19 = v21,
        !utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
           &v19,
           (char *)L"Value")) )
  {
LABEL_2:
    UtcJsonEtwReader::BeginArraySchema((UtcJsonEtwReader *)this, a2);
    v19 = *(__m128i *)JsonEventReaderBase::AddContainer(this, &v18, a2, (char *)a2 + 16, 254);
    JsonEventReaderBase::VisitArray(this, a2, &v19);
    goto LABEL_3;
  }
  v18.m128i_i64[1] = 5LL;
  v8 = (__m128i *)((char *)a2 + 16);
  v18.m128i_i64[0] = (__int64)L"PartA";
  v9 = 0;
  if ( !(unsigned __int8)StartsWith((char *)a2 + 16, &v18) )
    goto LABEL_12;
  v19 = *v8;
  v11 = utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
          &v19,
          (char *)L"PartA_Tags");
  v12 = &v19;
  if ( v11 )
  {
    v13 = L"tags";
    v18.m128i_i64[1] = 4LL;
    v14 = this + 6;
LABEL_18:
    v15 = &v18;
    v18.m128i_i64[0] = (__int64)v13;
    v9 = 1;
LABEL_20:
    v10 = *(__m128i *)JsonEventReaderBase::AddContainer(this, v12, v14, v15, 255);
    goto LABEL_25;
  }
  v16 = *v8;
  v18.m128i_i64[1] = 16LL;
  v18.m128i_i64[0] = (__int64)L"PartA_Ext_AriaMD";
  v19 = v18;
  v18 = v16;
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v18, &v19) )
  {
    v13 = L"ariaMD";
    v18.m128i_i64[1] = 6LL;
    v14 = this + 7;
    v12 = &v19;
    goto LABEL_18;
  }
  v18.m128i_i64[1] = 9LL;
  v18.m128i_i64[0] = (__int64)L"PartAExt_";
  if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v18) )
  {
    v9 = 1;
    v15 = (__m128i *)utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
                       (char *)a2 + 16,
                       &v19,
                       9LL);
    v14 = this + 7;
    v12 = &v18;
    goto LABEL_20;
  }
  v19 = *v8;
  if ( !utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
          &v19,
          (char *)L"PartA_Exts") )
  {
LABEL_12:
    v10 = *(__m128i *)JsonEventReaderBase::AddContainer(this, &v19, a2, (char *)a2 + 16, 255);
    UtcJsonEtwReader::BeginDictionarySchema(
      (UtcJsonEtwReader *)this,
      a2,
      (const struct JsonEventReaderBase::FieldInfo *)&v20);
    goto LABEL_13;
  }
  v10 = this[7];
  v9 = 1;
LABEL_25:
  ++this[16].m128i_i32[0];
LABEL_13:
  v19 = v10;
  JsonEventReaderBase::VisitDictionary(this, a2, &v20, &v19);
  if ( v9 )
  {
    --this[16].m128i_i32[0];
    goto LABEL_5;
  }
LABEL_3:
  if ( (this[18].m128i_i64[0] || this[18].m128i_i64[1])
    && !this[2].m128i_i32[1]
    && !this[16].m128i_i32[0]
    && this[15].m128i_i64[0]-- == 1 )
  {
    this[14].m128i_i64[1] = 0LL;
  }
LABEL_5:
  v5 = *((_DWORD *)a2 + 10) & 0xFFFFFFF;
  this[2].m128i_i32[1] -= (v5 >> 26) & 1;
  this[15].m128i_i32[3] -= (v5 >> 27) & 1;
}
