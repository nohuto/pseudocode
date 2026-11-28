/*
 * XREFs of ?OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x1800311D0
 * Callers:
 *     ?EventRecordToJson@JsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18003D2C0 (-EventRecordToJson@JsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation.c)
 * Callees:
 *     StartsWith @ 0x1800313BC (StartsWith.c)
 *     FieldTags @ 0x1800313F8 (FieldTags.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x180032AFC (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NAEBV?$basic_string_view@GU?$char_traits@G@utl@@@0@PEBG@Z @ 0x180033580 (--$-8GU-$char_traits@G@utl@@@utl@@YA_NAEBV-$basic_string_view@GU-$char_traits@G@utl@@@0@PEBG@Z.c)
 *     ?VisitStructProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x18003CE5C (-VisitStructProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?VisitProperty@JsonEtwReader@@IEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x18003CF10 (-VisitProperty@JsonEtwReader@@IEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_trait.c)
 *     ?ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18003EA74 (-ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     MakeStringView @ 0x18003EC5C (MakeStringView.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

void __fastcall UtcJsonEtwReader::OnStruct(UtcJsonEtwReader *this, const struct JsonEtwReader::FieldInfo *a2)
{
  __int64 v2; // r13
  unsigned __int64 v5; // r15
  int v6; // eax
  int v7; // esi
  const struct JsonEtwReader::FieldInfo *v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rax
  int v12; // r10d
  __int128 v13; // xmm0
  const wchar_t *v14; // rax
  __int64 StringView; // rax
  __int64 v16; // rax
  __int128 v17; // xmm0
  int v18; // eax
  const unsigned __int8 *v19; // rax
  int v20; // ebx
  char v21; // al
  char *v22; // rcx
  __int64 v23; // rax
  int v24; // r10d
  unsigned int v25; // ebx
  unsigned int v26; // r14d
  unsigned __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // [rsp+40h] [rbp-39h] BYREF
  __int64 v30; // [rsp+48h] [rbp-31h]
  _BYTE v31[16]; // [rsp+50h] [rbp-29h] BYREF
  int v32[4]; // [rsp+60h] [rbp-19h] BYREF
  __int128 v33; // [rsp+70h] [rbp-9h] BYREF
  const wchar_t *v34; // [rsp+80h] [rbp+7h]
  __int64 v35; // [rsp+88h] [rbp+Fh]
  int v36; // [rsp+90h] [rbp+17h]
  __int16 v37; // [rsp+94h] [rbp+1Bh]
  int v38; // [rsp+E0h] [rbp+67h]
  int v39; // [rsp+E8h] [rbp+6Fh]

  v2 = *((_QWORD *)this + 5);
  v5 = *(_QWORD *)(v2 + 64) + ((unsigned __int64)*((unsigned int *)a2 + 8) << 6);
  v6 = FieldTags(v5);
  v7 = 0;
  v38 = v6 & 0x4000000;
  *((_DWORD *)this + 38) += (v6 & 0x4000000) != 0;
  v39 = v6 & 0x8000000;
  *((_DWORD *)this + 39) += (v6 & 0x8000000) != 0;
  if ( *(_WORD *)(v5 + 34) == 2 )
  {
    v9 = *(_QWORD *)(v2 + 64);
    v10 = v9 + ((unsigned __int64)*(unsigned __int16 *)(v5 + 32) << 6);
    if ( !*(_DWORD *)(v10 + 8) && *(_DWORD *)(v10 + 16) == 4 && *(_DWORD *)(v10 + 20) == 13 )
    {
      StringView = MakeStringView(&v29, *(_QWORD *)v10);
      if ( (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(StringView, L"HasValue") )
      {
        v16 = MakeStringView(&v29, *(_QWORD *)(((*(unsigned __int16 *)(v5 + 32) + 1LL) << 6) + v9));
        if ( (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v16, L"Value") )
        {
          v17 = *(_OWORD *)a2;
          v37 = 0;
          v34 = L"HasValue";
          v18 = *(unsigned __int16 *)(v5 + 32);
          v35 = 8LL;
          v33 = v17;
          v36 = v18;
          v19 = JsonEtwReader::ConsumePayload(this, (const struct JsonEtwReader::FieldInfo *)&v33, 1u);
          if ( v19 )
          {
            v20 = *v19 == 0;
            *((_DWORD *)this + 38) += v20;
            JsonEtwReader::VisitProperty(this);
            *((_DWORD *)this + 38) -= v20;
          }
          goto LABEL_5;
        }
      }
    }
  }
  if ( *((_DWORD *)a2 + 2) != *((_DWORD *)this + 36) )
    goto LABEL_3;
  v30 = 5LL;
  v29 = (__int64)L"PartA";
  if ( !(unsigned __int8)StartsWith((char *)a2 + 16, &v29) )
    goto LABEL_10;
  if ( (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>((char *)a2 + 16, L"PartA_Tags") )
  {
    v13 = *(_OWORD *)((char *)this + 88);
    v14 = L"tags";
    v35 = 4LL;
LABEL_15:
    v34 = v14;
    v36 = *((_DWORD *)a2 + 8);
    v33 = v13;
LABEL_16:
    v37 = 0;
    v8 = (const struct JsonEtwReader::FieldInfo *)&v33;
    goto LABEL_4;
  }
  v30 = 9LL;
  v29 = (__int64)L"PartAExt_";
  v21 = StartsWith((char *)a2 + 16, &v29);
  v22 = (char *)a2 + 16;
  if ( v21 )
  {
    v23 = utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(v22, &v29, 9LL);
    v33 = *(_OWORD *)((char *)this + 104);
    v34 = *(const wchar_t **)v23;
    v35 = *(_QWORD *)(v23 + 8);
    v36 = v24;
    goto LABEL_16;
  }
  if ( !(unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v22, L"PartA_Exts") )
  {
LABEL_10:
    v30 = 6LL;
    v29 = (__int64)L"PartB_";
    if ( !(unsigned __int8)StartsWith((char *)a2 + 16, &v29) )
    {
      if ( *(_WORD *)(v5 + 34) == 1 )
      {
        if ( (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(
                                (char *)a2 + 16,
                                L"__TlgCV__") )
        {
          v27 = *(_QWORD *)(v2 + 64) + ((unsigned __int64)*(unsigned __int16 *)(v5 + 32) << 6);
          if ( !*(_DWORD *)(v27 + 8) && *(_DWORD *)(v27 + 16) == 300 )
          {
            v28 = MakeStringView(v32, *(_QWORD *)v27);
            if ( (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v28, L"Value") )
            {
              JsonEtwReader::VisitProperty(this);
              goto LABEL_5;
            }
          }
        }
      }
LABEL_3:
      v8 = a2;
LABEL_4:
      JsonEtwReader::VisitStructProperty(this, v8);
      goto LABEL_5;
    }
    v29 = (__int64)L"baseType";
    v30 = 8LL;
    v11 = utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr((char *)a2 + 16, v31, 6LL);
    JsonBuilder::AddValue(v12, (int)v32, 0, (int)a2, (__int64)&v29, 247, 2 * *(_DWORD *)(v11 + 8), *(void **)v11);
    v13 = *(_OWORD *)a2;
    v14 = L"baseData";
    v35 = 8LL;
    goto LABEL_15;
  }
  v25 = *(unsigned __int16 *)(v5 + 32);
  v26 = v25 + *(unsigned __int16 *)(v5 + 34);
  while ( v25 != v26 && !*((_DWORD *)this + 14) )
  {
    MakeStringView(&v29, *(_QWORD *)(((unsigned __int64)v25 << 6) + *(_QWORD *)(*((_QWORD *)this + 5) + 64LL)));
    JsonEtwReader::VisitProperty(this);
    ++v25;
  }
LABEL_5:
  *((_DWORD *)this + 38) -= v38 != 0;
  LOBYTE(v7) = v39 != 0;
  *((_DWORD *)this + 39) -= v7;
}
