/*
 * XREFs of ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18013B4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x180128850 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x180138C7C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801394DC (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x180139860 (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 *     StartsWith @ 0x18013C68C (StartsWith.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18015937C (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@@Z @ 0x180159628 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@GU-$c.c)
 *     ?VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x18015A9C8 (-VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@0VJsonConstIterator@@@Z @ 0x18015AAA8 (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@0VJsonConstIterator@@@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitArray(UtcJsonEtwReader *this, const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned int v4; // eax
  __int64 v5; // rax
  __int128 *v6; // rsi
  char v7; // r14
  __int128 v8; // xmm1
  bool v9; // al
  __int128 *v10; // rdx
  const wchar_t *v11; // rax
  int v12; // r8d
  __int128 *v13; // r9
  __int128 v14; // xmm6
  __int128 v15; // xmm1
  unsigned int v17; // ecx
  __int128 v18; // [rsp+38h] [rbp-19h] BYREF
  __int128 v19; // [rsp+48h] [rbp-9h] BYREF
  __int128 v20; // [rsp+58h] [rbp+7h] BYREF
  __int128 v21; // [rsp+68h] [rbp+17h]
  __int64 v22; // [rsp+78h] [rbp+27h]
  int v23; // [rsp+80h] [rbp+2Fh]
  __int16 v24; // [rsp+84h] [rbp+33h]

  v4 = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 65) += (v4 >> 27) & 1;
  *((_DWORD *)this + 9) += (v4 >> 26) & 1;
  if ( (*((_DWORD *)a2 + 10) & 0x10000000) == 0 )
    goto LABEL_22;
  if ( *((_WORD *)a2 + 23) != 2 )
    goto LABEL_22;
  v5 = *((_QWORD *)a2 + 4);
  v20 = *(_OWORD *)a2;
  v21 = 0LL;
  JsonEventReaderCEventInformation::DecodeTei(
    this,
    (const void *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL) + ((unsigned __int64)*(unsigned __int16 *)(v5 + 32) << 6)),
    (struct JsonEventReaderBase::FieldInfo *)&v20);
  if ( (v23 & 0x70000000) != 0 )
    goto LABEL_22;
  if ( v24 != 300 )
    goto LABEL_22;
  *((_QWORD *)&v18 + 1) = 3LL;
  *(_QWORD *)&v18 = L"Key";
  v19 = v21;
  if ( !utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v19, &v18)
    || (JsonEventReaderCEventInformation::DecodeTei(
          this,
          (const void *)(v22 + 64),
          (struct JsonEventReaderBase::FieldInfo *)&v20),
        *(_QWORD *)&v18 = L"Value",
        *((_QWORD *)&v18 + 1) = 5LL,
        v19 = v18,
        v18 = v21,
        !utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v18, &v19)) )
  {
LABEL_22:
    UtcJsonEtwReader::BeginArraySchema(this, a2);
    v19 = *(_OWORD *)JsonEventReaderBase::AddContainer((_DWORD)this, (unsigned int)&v18, (_DWORD)a2, (int)a2 + 16, 254);
    JsonEventReaderBase::VisitArray(this, a2, &v19);
    goto LABEL_23;
  }
  *((_QWORD *)&v18 + 1) = 5LL;
  v6 = (__int128 *)((char *)a2 + 16);
  *(_QWORD *)&v18 = L"PartA";
  v7 = 0;
  if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v18) )
  {
    v8 = *v6;
    *((_QWORD *)&v18 + 1) = 10LL;
    *(_QWORD *)&v18 = L"PartA_Tags";
    v19 = v18;
    v18 = v8;
    v9 = utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v18, &v19);
    v10 = &v19;
    if ( v9 )
    {
      v11 = L"tags";
      *((_QWORD *)&v18 + 1) = 4LL;
      v12 = (_DWORD)this + 104;
LABEL_10:
      v13 = &v18;
      *(_QWORD *)&v18 = v11;
LABEL_11:
      v14 = *(_OWORD *)JsonEventReaderBase::AddContainer((_DWORD)this, (_DWORD)v10, v12, (_DWORD)v13, 255);
LABEL_18:
      ++*((_DWORD *)this + 66);
      v7 = 1;
      goto LABEL_20;
    }
    *((_QWORD *)&v18 + 1) = 16LL;
    *(_QWORD *)&v18 = L"PartA_Ext_AriaMD";
    v19 = v18;
    v18 = v8;
    if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v18, &v19) )
    {
      v11 = L"ariaMD";
      *((_QWORD *)&v18 + 1) = 6LL;
      v12 = (_DWORD)this + 120;
      v10 = &v19;
      goto LABEL_10;
    }
    *((_QWORD *)&v18 + 1) = 9LL;
    *(_QWORD *)&v18 = L"PartAExt_";
    if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v18) )
    {
      LODWORD(v13) = (unsigned int)utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
                                     (__int64 *)a2 + 2,
                                     &v19,
                                     9uLL,
                                     0xFFFFFFFFFFFFFFFFuLL);
      v12 = (_DWORD)this + 120;
      v10 = &v18;
      goto LABEL_11;
    }
    v15 = *v6;
    *((_QWORD *)&v18 + 1) = 10LL;
    *(_QWORD *)&v18 = L"PartA_Exts";
    v19 = v18;
    v18 = v15;
    if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v18, &v19) )
    {
      v14 = *(_OWORD *)((char *)this + 120);
      goto LABEL_18;
    }
  }
  v14 = *(_OWORD *)JsonEventReaderBase::AddContainer((_DWORD)this, (unsigned int)&v19, (_DWORD)a2, (int)a2 + 16, 255);
  UtcJsonEtwReader::BeginDictionarySchema(this, a2, (const struct JsonEventReaderBase::FieldInfo *)&v20);
LABEL_20:
  v19 = v14;
  JsonEventReaderBase::VisitDictionary(this, a2, &v20, &v19);
  if ( v7 )
  {
    --*((_DWORD *)this + 66);
    goto LABEL_29;
  }
LABEL_23:
  if ( (*((_QWORD *)this + 37) || *((_QWORD *)this + 38))
    && !*((_DWORD *)this + 9)
    && !*((_DWORD *)this + 66)
    && (*((_QWORD *)this + 31))-- == 1LL )
  {
    *((_QWORD *)this + 30) = 0LL;
  }
LABEL_29:
  v17 = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 9) -= (v17 >> 26) & 1;
  *((_DWORD *)this + 65) -= (v17 >> 27) & 1;
}
