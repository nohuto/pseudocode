/*
 * XREFs of ?OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z @ 0x180102E30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAddContainer@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBUFieldInfo@JsonEtwReader@@W4JsonType@@@Z @ 0x180025C90 (-OnAddContainer@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBUFieldInfo@JsonEtwReader@@W4JsonT.c)
 *     ?ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18002603C (-ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x18007BC54 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ?VisitProperty@JsonEtwReader@@IEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x18007BC84 (-VisitProperty@JsonEtwReader@@IEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_trait.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NAEBV?$basic_string_view@GU?$char_traits@G@utl@@@0@PEBG@Z @ 0x180102C5C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NAEBV-$basic_string_view@GU-$char_traits@G@utl@@@0@PEBG@Z.c)
 *     FieldTags @ 0x180102DD0 (FieldTags.c)
 *     MakeStringView @ 0x180102DE4 (MakeStringView.c)
 *     StartsWith @ 0x1801031DC (StartsWith.c)
 *     ?VisitArrayProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@G@Z @ 0x18010C81C (-VisitArrayProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@G@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnArray(
        UtcJsonEtwReader *this,
        const struct JsonEtwReader::FieldInfo *a2,
        unsigned __int16 a3)
{
  __int64 v3; // rsi
  __int64 v7; // r14
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  char **StringView; // rax
  int v13; // r13d
  char **v14; // rax
  __int128 v15; // xmm0
  const struct JsonEtwReader::FieldInfo *v16; // r8
  int v17; // eax
  char v18; // al
  char **v19; // rcx
  const wchar_t **v20; // rax
  __int128 v21; // xmm0
  int v22; // r10d
  __int64 *v23; // rdx
  const wchar_t *v24; // rcx
  __int128 v25; // xmm0
  int v26; // esi
  const unsigned __int8 *v27; // rax
  const unsigned __int8 *v28; // r15
  const unsigned __int8 *v29; // rax
  int v30; // r9d
  __int128 v31; // [rsp+20h] [rbp-49h] BYREF
  __int64 v32[2]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v33; // [rsp+40h] [rbp-29h] BYREF
  const wchar_t *v34; // [rsp+50h] [rbp-19h]
  __int64 v35; // [rsp+58h] [rbp-11h]
  int v36; // [rsp+60h] [rbp-9h]
  __int16 v37; // [rsp+64h] [rbp-5h]
  __int128 v38; // [rsp+68h] [rbp-1h] BYREF
  const wchar_t *v39; // [rsp+78h] [rbp+Fh]
  __int64 v40; // [rsp+80h] [rbp+17h]
  int v41; // [rsp+88h] [rbp+1Fh]
  __int16 v42; // [rsp+8Ch] [rbp+23h]
  int v43; // [rsp+D0h] [rbp+67h]
  int v44; // [rsp+D8h] [rbp+6Fh]

  v3 = *((_QWORD *)this + 5);
  v7 = *(_QWORD *)(v3 + 64) + ((unsigned __int64)*((unsigned int *)a2 + 8) << 6);
  v8 = FieldTags(v7);
  v9 = 0;
  v43 = v8 & 0x4000000;
  *((_DWORD *)this + 38) += (v8 & 0x4000000) != 0;
  v44 = v8 & 0x8000000;
  *((_DWORD *)this + 39) += (v8 & 0x8000000) != 0;
  if ( (*(_BYTE *)(v7 + 8) & 1) == 0
    || *(_WORD *)(v7 + 34) != 2
    || (v10 = *(_QWORD *)(v3 + 64),
        v11 = (unsigned __int64)*(unsigned __int16 *)(v7 + 32) << 6,
        *(_DWORD *)(v11 + v10 + 8))
    || *(_DWORD *)(v11 + v10 + 16) != 300
    || (StringView = (char **)MakeStringView(v32, *(_QWORD *)(v11 + v10)),
        !utl::operator==<unsigned short,utl::char_traits<unsigned short>>(StringView, (char *)L"Key"))
    || (v13 = *(unsigned __int16 *)(v7 + 32),
        v14 = (char **)MakeStringView(v32, *(_QWORD *)(((__int64)(v13 + 1) << 6) + v10)),
        !utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v14, (char *)L"Value")) )
  {
    JsonEtwReader::VisitArrayProperty(this, a2, a3);
    goto LABEL_25;
  }
  *((_QWORD *)&v31 + 1) = 5LL;
  *(_QWORD *)&v31 = L"PartA";
  if ( !(unsigned __int8)StartsWith((char *)a2 + 16, &v31) )
  {
LABEL_14:
    v16 = a2;
    goto LABEL_15;
  }
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((char **)a2 + 2, (char *)L"PartA_Tags") )
  {
    v15 = *(_OWORD *)((char *)this + 88);
    v40 = 4LL;
    v39 = L"tags";
    v16 = (const struct JsonEtwReader::FieldInfo *)&v38;
    v17 = *((_DWORD *)a2 + 8);
    v38 = v15;
    v41 = v17;
    v42 = 0;
LABEL_15:
    v23 = v32;
    goto LABEL_16;
  }
  *((_QWORD *)&v31 + 1) = 9LL;
  *(_QWORD *)&v31 = L"PartAExt_";
  v18 = StartsWith((char *)a2 + 16, &v31);
  v19 = (char **)((char *)a2 + 16);
  if ( !v18 )
  {
    if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v19, (char *)L"PartA_Exts") )
    {
      v25 = *(_OWORD *)((char *)this + 104);
      goto LABEL_17;
    }
    goto LABEL_14;
  }
  v20 = (const wchar_t **)utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
                            (__int64 *)v19,
                            v32,
                            9uLL,
                            0xFFFFFFFFFFFFFFFFuLL);
  v21 = *(_OWORD *)((char *)this + 104);
  v41 = v22;
  v16 = (const struct JsonEtwReader::FieldInfo *)&v38;
  v42 = 0;
  v23 = (__int64 *)&v31;
  v24 = *v20;
  v40 = (__int64)v20[1];
  v38 = v21;
  v39 = v24;
LABEL_16:
  v25 = *UtcJsonEtwReader::OnAddContainer((__int64)this, v23, (__int64)v16, 0xFFu);
LABEL_17:
  v31 = v25;
  v34 = L"Key";
  v26 = 0;
  v35 = 3LL;
  v36 = v13;
  v37 = 0;
  v33 = v25;
  if ( a3 )
  {
    do
    {
      if ( *((_DWORD *)this + 14) )
        break;
      v27 = JsonEtwReader::ConsumePayload(this, (const struct JsonEtwReader::FieldInfo *)&v33, 2u);
      v28 = v27;
      if ( v27 )
      {
        v29 = JsonEtwReader::ConsumePayload(
                this,
                (const struct JsonEtwReader::FieldInfo *)&v33,
                *(unsigned __int16 *)v27);
        if ( v29 )
        {
          v30 = *(unsigned __int16 *)(v7 + 32);
          v32[0] = (__int64)v29;
          v32[1] = (unsigned __int64)*(unsigned __int16 *)v28 >> 1;
          JsonEtwReader::VisitProperty(this, &v31, v32, v30 + 1);
        }
      }
      ++v26;
    }
    while ( v26 != a3 );
  }
LABEL_25:
  *((_DWORD *)this + 38) -= v43 != 0;
  LOBYTE(v9) = v44 != 0;
  *((_DWORD *)this + 39) -= v9;
}
