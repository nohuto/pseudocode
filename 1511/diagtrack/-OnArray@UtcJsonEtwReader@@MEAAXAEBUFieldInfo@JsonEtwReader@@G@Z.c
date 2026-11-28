/*
 * XREFs of ?OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z @ 0x18007B400
 * Callers:
 *     <none>
 * Callees:
 *     StartsWith @ 0x1800313BC (StartsWith.c)
 *     FieldTags @ 0x1800313F8 (FieldTags.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x180032AFC (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NAEBV?$basic_string_view@GU?$char_traits@G@utl@@@0@PEBG@Z @ 0x180033580 (--$-8GU-$char_traits@G@utl@@@utl@@YA_NAEBV-$basic_string_view@GU-$char_traits@G@utl@@@0@PEBG@Z.c)
 *     ?VisitProperty@JsonEtwReader@@IEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x18003CF10 (-VisitProperty@JsonEtwReader@@IEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_trait.c)
 *     ?ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18003EA74 (-ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     MakeStringView @ 0x18003EC5C (MakeStringView.c)
 *     ?VisitArrayProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@G@Z @ 0x18007B4C8 (-VisitArrayProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@G@Z.c)
 *     ?OnAddContainer@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBUFieldInfo@JsonEtwReader@@W4JsonType@@@Z @ 0x18007B5B0 (-OnAddContainer@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBUFieldInfo@JsonEtwReader@@W4JsonT.c)
 */

void __fastcall UtcJsonEtwReader::OnArray(
        UtcJsonEtwReader *this,
        const struct JsonEtwReader::FieldInfo *a2,
        unsigned __int16 a3)
{
  __int64 v3; // r12
  __int64 v6; // r14
  int v7; // eax
  int v8; // ebx
  __int64 v9; // r13
  __int64 v10; // r12
  __int64 v11; // rdx
  char **StringView; // rax
  char **v13; // rax
  char v14; // al
  const wchar_t **v15; // rdx
  __int128 v16; // xmm0
  const struct JsonEtwReader::FieldInfo *v17; // r8
  int v18; // eax
  bool v19; // al
  __int64 *v20; // rcx
  const wchar_t **v21; // rax
  __int128 v22; // xmm0
  int v23; // r10d
  const wchar_t *v24; // rcx
  __int128 v25; // xmm0
  int v26; // esi
  const unsigned __int8 *v27; // rax
  const unsigned __int8 *v28; // r15
  const unsigned __int8 *v29; // rax
  int v30; // r9d
  const wchar_t *v31; // [rsp+20h] [rbp-59h] BYREF
  unsigned __int64 v32; // [rsp+28h] [rbp-51h]
  __int128 v33; // [rsp+30h] [rbp-49h] BYREF
  __int128 v34; // [rsp+40h] [rbp-39h] BYREF
  const wchar_t *v35; // [rsp+50h] [rbp-29h]
  __int64 v36; // [rsp+58h] [rbp-21h]
  int v37; // [rsp+60h] [rbp-19h]
  __int16 v38; // [rsp+64h] [rbp-15h]
  __int128 v39; // [rsp+68h] [rbp-11h] BYREF
  const wchar_t *v40; // [rsp+78h] [rbp-1h]
  __int64 v41; // [rsp+80h] [rbp+7h]
  int v42; // [rsp+88h] [rbp+Fh]
  __int16 v43; // [rsp+8Ch] [rbp+13h]
  char v44; // [rsp+90h] [rbp+17h] BYREF
  int v45; // [rsp+E0h] [rbp+67h]
  int v46; // [rsp+E8h] [rbp+6Fh]

  v3 = *((_QWORD *)this + 5);
  v6 = *(_QWORD *)(v3 + 64) + ((unsigned __int64)*((unsigned int *)a2 + 8) << 6);
  v7 = FieldTags(v6);
  v8 = 0;
  v45 = v7 & 0x4000000;
  *((_DWORD *)this + 38) += (v7 & 0x4000000) != 0;
  v46 = v7 & 0x8000000;
  *((_DWORD *)this + 39) += (v7 & 0x8000000) != 0;
  if ( (*(_BYTE *)(v6 + 8) & 1) == 0
    || *(_WORD *)(v6 + 34) != 2
    || (v9 = *(unsigned __int16 *)(v6 + 32), v10 = *(_QWORD *)(v3 + 64), v11 = v9 << 6, *(_DWORD *)((v9 << 6) + v10 + 8))
    || *(_DWORD *)(v11 + v10 + 16) != 300
    || (StringView = (char **)MakeStringView(&v31, *(_QWORD *)(v11 + v10)),
        !utl::operator==<unsigned short,utl::char_traits<unsigned short>>(StringView, (char *)L"Key"))
    || (v13 = (char **)MakeStringView(&v31, *(_QWORD *)(((v9 + 1) << 6) + v10)),
        !utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v13, (char *)L"Value")) )
  {
    JsonEtwReader::VisitArrayProperty(this, a2, a3);
    goto LABEL_3;
  }
  *(_QWORD *)&v33 = 0LL;
  DWORD2(v33) = 0;
  v31 = L"PartA";
  v32 = 5LL;
  if ( !StartsWith((__int64)a2 + 16, (__int64)&v31) )
    goto LABEL_16;
  v14 = utl::operator==<unsigned short,utl::char_traits<unsigned short>>((char **)a2 + 2, (char *)L"PartA_Tags");
  v15 = &v31;
  if ( !v14 )
  {
    v31 = L"PartAExt_";
    v32 = 9LL;
    v19 = StartsWith((__int64)a2 + 16, (__int64)&v31);
    v20 = (__int64 *)((char *)a2 + 16);
    if ( v19 )
    {
      v21 = (const wchar_t **)utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
                                v20,
                                &v31,
                                9uLL,
                                0xFFFFFFFFFFFFFFFFuLL);
      v22 = *(_OWORD *)((char *)this + 104);
      v37 = v23;
      v17 = (const struct JsonEtwReader::FieldInfo *)&v34;
      v38 = 0;
      v24 = *v21;
      v36 = (__int64)v21[1];
      v34 = v22;
      v35 = v24;
LABEL_17:
      v15 = (const wchar_t **)&v44;
      goto LABEL_18;
    }
    if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((char **)v20, (char *)L"PartA_Exts") )
    {
      v25 = *(_OWORD *)((char *)this + 104);
      goto LABEL_19;
    }
LABEL_16:
    v17 = a2;
    goto LABEL_17;
  }
  v16 = *(_OWORD *)((char *)this + 88);
  v36 = 4LL;
  v35 = L"tags";
  v17 = (const struct JsonEtwReader::FieldInfo *)&v34;
  v18 = *((_DWORD *)a2 + 8);
  v34 = v16;
  v37 = v18;
  v38 = 0;
LABEL_18:
  v25 = *(_OWORD *)UtcJsonEtwReader::OnAddContainer(this, v15, v17, 255LL);
LABEL_19:
  v33 = v25;
  v40 = L"Key";
  v26 = 0;
  v42 = (unsigned __int16)v9;
  v41 = 3LL;
  v43 = 0;
  v39 = v25;
  if ( a3 )
  {
    do
    {
      if ( *((_DWORD *)this + 14) )
        break;
      v27 = JsonEtwReader::ConsumePayload(this, (const struct JsonEtwReader::FieldInfo *)&v39, 2u);
      v28 = v27;
      if ( v27 )
      {
        v29 = JsonEtwReader::ConsumePayload(
                this,
                (const struct JsonEtwReader::FieldInfo *)&v39,
                *(unsigned __int16 *)v27);
        if ( v29 )
        {
          v30 = *(unsigned __int16 *)(v6 + 32);
          v31 = (const wchar_t *)v29;
          v32 = (unsigned __int64)*(unsigned __int16 *)v28 >> 1;
          JsonEtwReader::VisitProperty(this, &v33, (__int64 *)&v31, v30 + 1);
        }
      }
      ++v26;
    }
    while ( v26 != a3 );
  }
LABEL_3:
  *((_DWORD *)this + 38) -= v45 != 0;
  LOBYTE(v8) = v46 != 0;
  *((_DWORD *)this + 39) -= v8;
}
