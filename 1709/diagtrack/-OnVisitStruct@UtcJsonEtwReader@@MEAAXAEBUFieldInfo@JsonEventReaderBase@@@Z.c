/*
 * XREFs of ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18013C030
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18013C030 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x180128850 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x180138C7C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ?AddPartBNameSchema@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180138DF0 (-AddPartBNameSchema@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@.c)
 *     ?BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180139BE8 (-BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?EndStructSchema@UtcJsonEtwReader@@AEAAXXZ @ 0x180139F2C (-EndStructSchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18013B880 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18013C030 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     StartsWith @ 0x18013C68C (StartsWith.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18015937C (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@@Z @ 0x180159628 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@GU-$c.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x180159C34 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x18015AB78 (-VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x18015B150 (-VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitStruct(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  int v3; // esi
  int v4; // r8d
  __int64 v6; // rax
  const unsigned __int8 *v7; // rax
  __int128 v8; // xmm1
  int v9; // r8d
  __int128 *v10; // r9
  __int128 *v11; // rdx
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  int v14; // r8d
  __int64 v15; // rsi
  __int128 v16; // xmm0
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 v19; // rax
  __int128 v20; // xmm0
  unsigned int v21; // ecx
  __int128 v22; // [rsp+48h] [rbp-49h] BYREF
  __int128 v23; // [rsp+58h] [rbp-39h] BYREF
  __int128 v24; // [rsp+68h] [rbp-29h] BYREF
  __int128 v25; // [rsp+78h] [rbp-19h]
  __int128 v26; // [rsp+88h] [rbp-9h]
  __int64 v27; // [rsp+98h] [rbp+7h]
  _QWORD v28[2]; // [rsp+A0h] [rbp+Fh] BYREF
  _OWORD v29[3]; // [rsp+B0h] [rbp+1Fh] BYREF
  __int64 v30; // [rsp+E0h] [rbp+4Fh]

  v3 = 0;
  v4 = *((_DWORD *)a2 + 10) >> 27;
  *((_DWORD *)this + 9) += (*((_DWORD *)a2 + 10) >> 26) & 1;
  *((_DWORD *)this + 65) += v4 & 1;
  if ( *((_WORD *)a2 + 23) != 2 )
    goto LABEL_8;
  v6 = *((_QWORD *)a2 + 4);
  v24 = *(_OWORD *)a2;
  v25 = 0LL;
  JsonEventReaderCEventInformation::DecodeTei(
    this,
    (const void *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL) + ((unsigned __int64)*(unsigned __int16 *)(v6 + 32) << 6)),
    (struct JsonEventReaderBase::FieldInfo *)&v24);
  if ( (DWORD2(v26) & 0x30000000) != 0 )
    goto LABEL_8;
  if ( HIDWORD(v26) != 851972 )
    goto LABEL_8;
  *((_QWORD *)&v22 + 1) = 8LL;
  *(_QWORD *)&v22 = L"HasValue";
  v23 = v22;
  v22 = v25;
  if ( !utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v22, &v23)
    || (JsonEventReaderCEventInformation::DecodeTei(
          this,
          (const void *)(v26 + 64),
          (struct JsonEventReaderBase::FieldInfo *)&v24),
        *((_QWORD *)&v22 + 1) = 5LL,
        *(_QWORD *)&v22 = L"Value",
        v23 = v22,
        v22 = v25,
        !utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v22, &v23)) )
  {
LABEL_8:
    if ( *((_DWORD *)a2 + 2) == *((_DWORD *)this + 52) )
    {
      *((_QWORD *)&v22 + 1) = 5LL;
      *(_QWORD *)&v22 = L"PartA";
      if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v22) )
      {
        v8 = *((_OWORD *)a2 + 1);
        *((_QWORD *)&v22 + 1) = 10LL;
        *(_QWORD *)&v22 = L"PartA_Tags";
        v23 = v22;
        v22 = v8;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v22, &v23) )
        {
          v9 = (_DWORD)this + 104;
          ++*((_DWORD *)this + 66);
          *(_QWORD *)&v22 = L"tags";
          *((_QWORD *)&v22 + 1) = 4LL;
LABEL_12:
          v10 = &v22;
          v11 = (__int128 *)v28;
LABEL_13:
          v12 = *(_OWORD *)JsonEventReaderBase::AddContainer((_DWORD)this, (_DWORD)v11, v9, (_DWORD)v10, 255);
LABEL_14:
          v23 = v12;
          JsonEventReaderBase::VisitStruct(this, a2, &v23);
LABEL_15:
          --*((_DWORD *)this + 66);
          goto LABEL_31;
        }
        *((_QWORD *)&v22 + 1) = 16LL;
        *(_QWORD *)&v22 = L"PartA_Ext_AriaMD";
        v23 = v22;
        v22 = v8;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v22, &v23) )
        {
          *((_QWORD *)&v22 + 1) = 6LL;
          ++*((_DWORD *)this + 66);
          v9 = (_DWORD)this + 120;
          *(_QWORD *)&v22 = L"ariaMD";
          goto LABEL_12;
        }
        *((_QWORD *)&v22 + 1) = 9LL;
        *(_QWORD *)&v22 = L"PartAExt_";
        if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v22) )
        {
          ++*((_DWORD *)this + 66);
          LODWORD(v10) = (unsigned int)utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
                                         (__int64 *)a2 + 2,
                                         v28,
                                         9uLL,
                                         0xFFFFFFFFFFFFFFFFuLL);
          v9 = (_DWORD)this + 120;
          v11 = &v22;
          goto LABEL_13;
        }
        v13 = *((_OWORD *)a2 + 1);
        *((_QWORD *)&v22 + 1) = 10LL;
        *(_QWORD *)&v22 = L"PartA_Exts";
        v23 = v22;
        v22 = v13;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v22, &v23) )
        {
          v12 = *(_OWORD *)((char *)this + 120);
          ++*((_DWORD *)this + 66);
          goto LABEL_14;
        }
      }
      *((_QWORD *)&v22 + 1) = 6LL;
      *(_QWORD *)&v22 = L"PartB_";
      if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v22) )
      {
        utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
          (__int64 *)a2 + 2,
          &v22,
          6uLL,
          0xFFFFFFFFFFFFFFFFuLL);
        v15 = (unsigned int)(v14 + 2);
        *((_QWORD *)&v23 + 1) = v15;
        *(_QWORD *)&v23 = L"baseType";
        JsonBuilder::AddValue(
          *((_QWORD *)this + 5),
          (unsigned int)v28,
          0,
          (_DWORD)a2,
          (__int64)&v23,
          245,
          2 * DWORD2(v22),
          v22);
        UtcJsonEtwReader::AddPartBNameSchema((__int64)this, (__int64)&v22);
        v16 = *(_OWORD *)a2;
        *((_QWORD *)&v23 + 1) = v15;
        *(_QWORD *)&v23 = L"baseData";
        v24 = v16;
        v17 = *((_OWORD *)a2 + 2);
        v25 = v23;
        v27 = *((_QWORD *)a2 + 6);
        v26 = v17;
        UtcJsonEtwReader::OnVisitStruct(this, (const struct JsonEventReaderBase::FieldInfo *)&v24);
        goto LABEL_31;
      }
      if ( *((_WORD *)a2 + 23) == 1 )
      {
        v18 = *((_OWORD *)a2 + 1);
        *((_QWORD *)&v23 + 1) = 9LL;
        *(_QWORD *)&v23 = L"__TlgCV__";
        v22 = v18;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v22, &v23) )
        {
          v19 = *((_QWORD *)a2 + 4);
          v24 = *(_OWORD *)a2;
          v25 = 0LL;
          JsonEventReaderCEventInformation::DecodeTei(
            this,
            (const void *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL)
                         + ((unsigned __int64)*(unsigned __int16 *)(v19 + 32) << 6)),
            (struct JsonEventReaderBase::FieldInfo *)&v24);
          if ( (DWORD2(v26) & 0x70000000) == 0 && WORD6(v26) == 300 )
          {
            *((_QWORD *)&v23 + 1) = 5LL;
            *(_QWORD *)&v23 = L"Value";
            v22 = v25;
            if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v22, &v23) )
            {
              v20 = *(_OWORD *)((char *)this + 200);
              *((_QWORD *)&v23 + 1) = 9LL;
              ++*((_DWORD *)this + 66);
              *(_QWORD *)&v23 = L"__TlgCV__";
              v29[0] = v20;
              v29[1] = v23;
              v30 = v27;
              v29[2] = v26;
              UtcJsonEtwReader::OnVisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)v29);
              goto LABEL_15;
            }
          }
        }
      }
    }
    UtcJsonEtwReader::BeginStructSchema(this, a2);
    v23 = *(_OWORD *)JsonEventReaderBase::AddContainer((_DWORD)this, (unsigned int)v28, (_DWORD)a2, (int)a2 + 16, 255);
    JsonEventReaderBase::VisitStruct(this, a2, &v23);
    UtcJsonEtwReader::EndStructSchema(this);
    goto LABEL_31;
  }
  v25 = *((_OWORD *)a2 + 1);
  v7 = JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)&v24, 1u);
  if ( v7 )
  {
    LOBYTE(v3) = *v7 == 0;
    *((_DWORD *)this + 9) += v3;
    JsonEventReaderBase::VisitField(this, (const struct JsonEventReaderBase::FieldInfo *)&v24);
    *((_DWORD *)this + 9) -= v3;
  }
LABEL_31:
  v21 = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 9) -= (v21 >> 26) & 1;
  *((_DWORD *)this + 65) -= (v21 >> 27) & 1;
}
