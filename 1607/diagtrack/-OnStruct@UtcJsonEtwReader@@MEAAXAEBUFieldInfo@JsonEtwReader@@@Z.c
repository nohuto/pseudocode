/*
 * XREFs of ?OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x1800251A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?VisitStructProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x180025E0C (-VisitStructProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18002603C (-ConsumePayload@JsonEtwReader@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x18007BC54 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ?VisitProperty@JsonEtwReader@@IEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x18007BC84 (-VisitProperty@JsonEtwReader@@IEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_trait.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NAEBV?$basic_string_view@GU?$char_traits@G@utl@@@0@PEBG@Z @ 0x180102C5C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NAEBV-$basic_string_view@GU-$char_traits@G@utl@@@0@PEBG@Z.c)
 *     MakeStringView @ 0x180102DE4 (MakeStringView.c)
 *     StartsWith @ 0x1801031DC (StartsWith.c)
 */

void __fastcall UtcJsonEtwReader::OnStruct(UtcJsonEtwReader *this, const struct JsonEtwReader::FieldInfo *a2)
{
  __int64 v3; // rcx
  int v4; // esi
  unsigned __int64 v6; // r14
  int v7; // r13d
  int v8; // r13d
  char *v9; // rbx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  const struct JsonEtwReader::FieldInfo *v12; // rdx
  __int64 v13; // r12
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  int v17; // edx
  __int128 v18; // xmm0
  const wchar_t *v19; // rax
  __int64 StringView; // rax
  int v21; // ebx
  __int64 v22; // rax
  __int128 v23; // xmm0
  const unsigned __int8 *v24; // rax
  int v25; // ebx
  char v26; // al
  char *v27; // rcx
  __int64 v28; // rax
  int v29; // r10d
  unsigned int v30; // ebx
  unsigned int i; // r14d
  __int64 v32; // rdx
  unsigned __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // [rsp+48h] [rbp-19h] BYREF
  __int64 v36; // [rsp+50h] [rbp-11h]
  __int128 v37; // [rsp+58h] [rbp-9h] BYREF
  __int128 v38; // [rsp+68h] [rbp+7h] BYREF
  const wchar_t *v39; // [rsp+78h] [rbp+17h]
  __int64 v40; // [rsp+80h] [rbp+1Fh]
  int v41; // [rsp+88h] [rbp+27h]
  __int16 v42; // [rsp+8Ch] [rbp+2Bh]
  int v43; // [rsp+C8h] [rbp+67h]

  v3 = *((_QWORD *)this + 5);
  v4 = 0;
  v6 = *(_QWORD *)(v3 + 64) + ((unsigned __int64)*((unsigned int *)a2 + 8) << 6);
  if ( (*(_BYTE *)(v6 + 8) & 0x40) != 0 )
    v7 = *(_DWORD *)(v6 + 60);
  else
    v7 = 0;
  v43 = v7 & 0x4000000;
  *((_DWORD *)this + 38) += (v7 & 0x4000000) != 0;
  v8 = v7 & 0x8000000;
  *((_DWORD *)this + 39) += v8 != 0;
  if ( *(_WORD *)(v6 + 34) == 2 )
  {
    v13 = *(_QWORD *)(v3 + 64);
    v14 = v13 + ((unsigned __int64)*(unsigned __int16 *)(v6 + 32) << 6);
    if ( !*(_DWORD *)(v14 + 8) && *(_DWORD *)(v14 + 16) == 4 && *(_DWORD *)(v14 + 20) == 13 )
    {
      StringView = MakeStringView(&v35, *(_QWORD *)v14);
      if ( (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(StringView, L"HasValue") )
      {
        v21 = *(unsigned __int16 *)(v6 + 32);
        v22 = MakeStringView(&v35, *(_QWORD *)(((__int64)(v21 + 1) << 6) + v13));
        if ( (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v22, L"Value") )
        {
          v23 = *(_OWORD *)a2;
          v41 = v21;
          v40 = 8LL;
          v39 = L"HasValue";
          v42 = 0;
          v38 = v23;
          v24 = JsonEtwReader::ConsumePayload(this, (const struct JsonEtwReader::FieldInfo *)&v38, 1u);
          if ( v24 )
          {
            v25 = *v24 == 0;
            *((_DWORD *)this + 38) += v25;
            JsonEtwReader::VisitProperty(this);
            *((_DWORD *)this + 38) -= v25;
          }
          goto LABEL_17;
        }
      }
    }
  }
  if ( *((_DWORD *)a2 + 2) != *((_DWORD *)this + 36) )
    goto LABEL_15;
  v9 = (char *)a2 + 16;
  if ( *((_QWORD *)a2 + 3) <= 5uLL )
    goto LABEL_12;
  v10 = **(_QWORD **)v9 - *(_QWORD *)L"PartA";
  if ( !v10 )
    v10 = *(unsigned __int16 *)(*(_QWORD *)v9 + 8LL) - (unsigned __int64)aParta[4];
  if ( v10 )
    goto LABEL_12;
  if ( (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>((char *)a2 + 16, L"PartA_Tags") )
  {
    v18 = *(_OWORD *)((char *)this + 88);
    v19 = L"tags";
    v40 = 4LL;
LABEL_26:
    v39 = v19;
    v41 = *((_DWORD *)a2 + 8);
    v38 = v18;
LABEL_27:
    v42 = 0;
    v12 = (const struct JsonEtwReader::FieldInfo *)&v38;
    goto LABEL_16;
  }
  v36 = 9LL;
  v35 = (__int64)L"PartAExt_";
  v26 = StartsWith((char *)a2 + 16, &v35);
  v27 = (char *)a2 + 16;
  if ( v26 )
  {
    v28 = utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(v27, &v35, 9LL, -1LL);
    v38 = *(_OWORD *)((char *)this + 104);
    v39 = *(const wchar_t **)v28;
    v40 = *(_QWORD *)(v28 + 8);
    v41 = v29;
    goto LABEL_27;
  }
  if ( !(unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v27, L"PartA_Exts") )
  {
LABEL_12:
    if ( *((_QWORD *)a2 + 3) <= 6uLL )
      goto LABEL_14;
    v11 = **(_QWORD **)v9 - *(_QWORD *)L"PartB_";
    if ( !v11 )
      v11 = *(unsigned int *)(*(_QWORD *)v9 + 8LL) - (unsigned __int64)*(unsigned int *)L"B_";
    if ( v11 )
    {
LABEL_14:
      if ( *(_WORD *)(v6 + 34) == 1 && *((_QWORD *)a2 + 3) == 9LL )
      {
        if ( *(wchar_t **)v9 == L"__TlgCV__" )
        {
LABEL_47:
          v33 = *(_QWORD *)(*((_QWORD *)this + 5) + 64LL) + ((unsigned __int64)*(unsigned __int16 *)(v6 + 32) << 6);
          if ( !*(_DWORD *)(v33 + 8) && *(_DWORD *)(v33 + 16) == 300 )
          {
            v34 = MakeStringView(&v37, *(_QWORD *)v33);
            if ( (unsigned __int8)utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v34, L"Value") )
            {
              JsonEtwReader::VisitProperty(this);
              goto LABEL_17;
            }
          }
        }
        else
        {
          v32 = 0LL;
          while ( *(_WORD *)(*(_QWORD *)v9 + v32 * 2) == aTlgcv[v32] )
          {
            if ( ++v32 == 9 )
              goto LABEL_47;
          }
        }
      }
LABEL_15:
      v12 = a2;
LABEL_16:
      JsonEtwReader::VisitStructProperty(this, v12);
      goto LABEL_17;
    }
    v35 = (__int64)L"baseType";
    v15 = *((_QWORD *)a2 + 3);
    v36 = 8LL;
    if ( v15 < 6 )
      __int2c();
    v16 = v15 - 6;
    v17 = -1;
    if ( v16 != -1LL )
      v17 = v16;
    JsonBuilder::AddValue(
      *((void ***)this + 4),
      &v37,
      0,
      (__int64)a2,
      (char **)&v35,
      0xF5u,
      2 * v17,
      (char *)(*(_QWORD *)v9 + 12LL));
    v18 = *(_OWORD *)a2;
    v19 = L"baseData";
    v40 = 8LL;
    goto LABEL_26;
  }
  v30 = *(unsigned __int16 *)(v6 + 32);
  for ( i = v30 + *(unsigned __int16 *)(v6 + 34); v30 != i; ++v30 )
  {
    if ( *((_DWORD *)this + 14) )
      break;
    MakeStringView(&v35, *(_QWORD *)(((unsigned __int64)v30 << 6) + *(_QWORD *)(*((_QWORD *)this + 5) + 64LL)));
    JsonEtwReader::VisitProperty(this);
  }
LABEL_17:
  *((_DWORD *)this + 38) -= v43 != 0;
  LOBYTE(v4) = v8 != 0;
  *((_DWORD *)this + 39) -= v4;
}
