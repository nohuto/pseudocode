/*
 * XREFs of ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004FC40
 * Callers:
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18004D910 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AE.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004FC40 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18004D650 (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ?compare@?$_CharTraitsBase@GGG@utl@@SAHPEBG0_K@Z @ 0x18004D720 (-compare@-$_CharTraitsBase@GGG@utl@@SAHPEBG0_K@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@AEAY05$$CBG$0A@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@AEAY05$$CBG@Z @ 0x18004D764 (--$-8GU-$char_traits@G@utl@@AEAY05$$CBG$0A@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@.c)
 *     ?DecodeFirstChild@JsonEventReaderCEventInformation@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@AEAU23@@Z @ 0x18004D830 (-DecodeFirstChild@JsonEventReaderCEventInformation@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@AEA.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004D860 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?DecodeNextSibling@JsonEventReaderCEventInformation@@MEAA_NAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004DCA0 (-DecodeNextSibling@JsonEventReaderCEventInformation@@MEAA_NAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?AddPartBNameSchema@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004EB54 (-AddPartBNameSchema@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004F920 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004FC40 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@@Z @ 0x180050880 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@GU-$c.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1800508E4 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x18005091C (-VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x180050958 (-VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x180053198 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     StartsWith @ 0x180053270 (StartsWith.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?end@?$deque@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@std@@@std@@@2@XZ @ 0x1800FD960 (-end@-$deque@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V-$allocator@U-$pai.c)
 *     ?AddUInt32@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801543F0 (-AddUInt32@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddWStringView@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18015450C (-AddWStringView@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-$c.c)
 *     ??G?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x18015EB04 (--G-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@VJsonConstIterator@@W4ArrayTyp.c)
 *     ?push_back@?$deque@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@QEAAX$$QEAU?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@2@@Z @ 0x18015F008 (-push_back@-$deque@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V-$allocator@.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitStruct(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  char *v3; // r11
  int v4; // ecx
  const struct JsonEventReaderBase::FieldInfo *v5; // rsi
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  char (__fastcall *v11)(JsonEventReaderCEventInformation *, const struct JsonEventReaderBase::FieldInfo *, struct JsonEventReaderBase::FieldInfo *); // rax
  int v13; // edi
  __int64 v14; // rax
  void (__fastcall *v15)(UtcJsonEtwReader *, const struct JsonEventReaderBase::FieldInfo *); // rax
  char (__fastcall *v16)(JsonEventReaderCEventInformation *, struct JsonEventReaderBase::FieldInfo *); // rax
  int v18; // ecx
  __int64 v19; // rax
  __int128 v20; // xmm0
  __int128 v21; // xmm0
  __int64 v22; // xmm1_8
  void **v23; // r9
  char *v24; // r8
  void *v25; // rdx
  __m128i v26; // xmm0
  const unsigned __int8 *v27; // rax
  int v28; // edi
  const wchar_t *v29; // rax
  __int64 v31; // rax
  __int128 v32; // xmm0
  __int128 v33; // xmm0
  __int64 v34; // rax
  _QWORD *v35; // rdx
  __int64 v36; // r9
  char *v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  void **v40; // r10
  char *v41; // r11
  char *v42; // r9
  int v43; // ecx
  int v44; // eax
  __int128 v45; // xmm6
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // r9
  _QWORD *v49; // rax
  __int64 v51; // rax
  __int64 v52; // r9
  __int64 v53; // r10
  _QWORD *v54; // rax
  __int64 v55; // rax
  __int64 v56; // rdx
  _QWORD *v57; // rax
  char *Src; // [rsp+38h] [rbp-C8h]
  __int64 v59[2]; // [rsp+40h] [rbp-C0h] BYREF
  void *v60[2]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v61[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v62[4]; // [rsp+80h] [rbp-80h] BYREF
  int v63; // [rsp+90h] [rbp-70h]
  int v64[4]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v65; // [rsp+B0h] [rbp-50h]
  __int128 v66; // [rsp+C0h] [rbp-40h]
  __int64 v67; // [rsp+D0h] [rbp-30h]
  _BYTE v68[24]; // [rsp+D8h] [rbp-28h] BYREF
  _OWORD v69[3]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v70; // [rsp+120h] [rbp+20h]
  int v71; // [rsp+160h] [rbp+60h] BYREF
  const struct JsonEventReaderBase::FieldInfo *v72; // [rsp+168h] [rbp+68h]
  void **v73; // [rsp+170h] [rbp+70h]

  v72 = a2;
  v3 = 0LL;
  v4 = *((_DWORD *)a2 + 10) & 0xFFFFFFF;
  v5 = a2;
  *((_DWORD *)this + 9) += (*((_DWORD *)a2 + 10) & 0x4000000) != 0;
  *((_DWORD *)this + 63) += (v4 & 0x8000000) != 0;
  if ( *((_WORD *)a2 + 23) == 2 )
  {
    v19 = *((_QWORD *)a2 + 4);
    v20 = *(_OWORD *)a2;
    v65 = 0uLL;
    *(_OWORD *)v64 = v20;
    JsonEventReaderCEventInformation::DecodeTei(
      this,
      (_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 9) + 64LL) + ((unsigned __int64)*(unsigned __int16 *)(v19 + 32) << 6)),
      (struct JsonEventReaderBase::FieldInfo *)v64);
    if ( (DWORD2(v66) & 0x30000000) == 0 && HIDWORD(v66) == 851972 )
    {
      v60[1] = (void *)8;
      v60[0] = L"HasValue";
      v61[0] = *(__m128i *)v60;
      *(__m128i *)v59 = v65;
      if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v59, v61) )
      {
        JsonEventReaderCEventInformation::DecodeTei(
          this,
          (_DWORD *)(v66 + 64),
          (struct JsonEventReaderBase::FieldInfo *)v64);
        v61[0] = v65;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
               v61,
               (char *)L"Value") )
        {
          v65 = *((__m128i *)v5 + 1);
          v27 = JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)v64, 1u);
          if ( v27 )
          {
            v28 = *v27 == 0;
            *((_DWORD *)this + 9) += v28;
            JsonEventReaderBase::VisitField(this, (const struct JsonEventReaderBase::FieldInfo *)v64);
            *((_DWORD *)this + 9) -= v28;
          }
          goto LABEL_34;
        }
      }
    }
    v3 = 0LL;
  }
  if ( *((_DWORD *)v5 + 2) != *((_DWORD *)this + 50) )
    goto LABEL_12;
  if ( *((_QWORD *)v5 + 3) > 5uLL )
  {
    v6 = *((_QWORD *)v5 + 2);
    v7 = *(_QWORD *)v6 - *(_QWORD *)L"PartA";
    if ( *(_QWORD *)v6 == *(_QWORD *)L"PartA" )
      v7 = *(unsigned __int16 *)(v6 + 8) - (unsigned __int64)aParta[4];
    if ( !v7 )
    {
      v61[0] = *((__m128i *)v5 + 1);
      if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
             v61,
             (char *)L"PartA_Tags") )
      {
        v29 = L"tags";
        v60[1] = (void *)4;
        v24 = (char *)this + 96;
      }
      else
      {
        v60[1] = (void *)16;
        v60[0] = L"PartA_Ext_AriaMD";
        v61[0] = *(__m128i *)v60;
        *(_OWORD *)v59 = *((_OWORD *)v5 + 1);
        if ( !utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v59, v61) )
        {
          v60[1] = (void *)9;
          v60[0] = L"PartAExt_";
          if ( !(unsigned __int8)StartsWith((char *)v5 + 16, v60) )
          {
            v61[0] = *((__m128i *)v5 + 1);
            if ( !utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
                    v61,
                    (char *)L"PartA_Exts") )
            {
              v3 = 0LL;
              goto LABEL_7;
            }
            ++*((_DWORD *)this + 64);
            v26 = *((__m128i *)this + 7);
LABEL_48:
            v61[0] = v26;
            JsonEventReaderBase::VisitStruct(this, v5, v61);
LABEL_49:
            --*((_DWORD *)this + 64);
            goto LABEL_34;
          }
          ++*((_DWORD *)this + 64);
          v23 = (void **)utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
                           (char *)v5 + 16,
                           v62,
                           9LL);
          v24 = (char *)this + 112;
          v25 = v59;
LABEL_47:
          v26 = *(__m128i *)JsonEventReaderBase::AddContainer(this, v25, v24, v23, 255);
          goto LABEL_48;
        }
        v29 = L"ariaMD";
        v60[1] = (void *)6;
        v24 = (char *)this + 112;
      }
      ++*((_DWORD *)this + 64);
      v23 = v60;
      v60[0] = (void *)v29;
      v25 = v62;
      goto LABEL_47;
    }
  }
LABEL_7:
  if ( *((_QWORD *)v5 + 3) > 6uLL )
  {
    v8 = *((_QWORD *)v5 + 2);
    v9 = *(_QWORD *)v8 - *(_QWORD *)L"PartB_";
    if ( *(_QWORD *)v8 == *(_QWORD *)L"PartB_" )
      v9 = *(unsigned int *)(v8 + 8) - (unsigned __int64)*(unsigned int *)L"B_";
    if ( !v9 )
    {
      utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr((char *)v5 + 16, v60, 6LL);
      v59[0] = (__int64)L"baseType";
      v59[1] = 8LL;
      JsonBuilder::AddValue(
        *((void ***)this + 5),
        v62,
        0,
        (__int64)v5,
        (char **)v59,
        0xF5u,
        2 * LODWORD(v60[1]),
        (char *)v60[0]);
      UtcJsonEtwReader::AddPartBNameSchema((__int64)this, (__int64)v60);
      v21 = *(_OWORD *)v5;
      v59[1] = 8LL;
      v22 = *((_QWORD *)v5 + 6);
      *(_OWORD *)v64 = v21;
      v59[0] = (__int64)L"baseData";
      v67 = v22;
      v65 = *(__m128i *)v59;
      v66 = *((_OWORD *)v5 + 2);
      UtcJsonEtwReader::OnVisitStruct(this, (const struct JsonEventReaderBase::FieldInfo *)v64);
      goto LABEL_34;
    }
  }
  if ( *((_WORD *)v5 + 23) == 1 )
  {
    v61[0] = *((__m128i *)v5 + 1);
    if ( _mm_srli_si128(v61[0], 8).m128i_u64[0] == 9 )
    {
      if ( !(unsigned int)utl::_CharTraitsBase<unsigned short,unsigned short,unsigned short>::compare(
                            (char *)v61[0].m128i_i64[0],
                            (char *)L"__TlgCV__",
                            9LL) )
      {
        v31 = *((_QWORD *)v5 + 4);
        v32 = *(_OWORD *)v5;
        v65 = 0uLL;
        *(_OWORD *)v64 = v32;
        JsonEventReaderCEventInformation::DecodeTei(
          this,
          (_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 9) + 64LL) + ((unsigned __int64)*(unsigned __int16 *)(v31 + 32) << 6)),
          (struct JsonEventReaderBase::FieldInfo *)v64);
        if ( (DWORD2(v66) & 0x70000000) == 0 && WORD6(v66) == 300 )
        {
          v61[0] = v65;
          if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[6],0>(
                 v61,
                 (char *)L"Value") )
          {
            v33 = *((_OWORD *)this + 12);
            ++*((_DWORD *)this + 64);
            v69[0] = v33;
            v59[0] = (__int64)L"__TlgCV__";
            v59[1] = 9LL;
            v70 = v67;
            v69[1] = *(_OWORD *)v59;
            v69[2] = v66;
            UtcJsonEtwReader::OnVisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)v69);
            goto LABEL_49;
          }
        }
      }
      v3 = 0LL;
    }
  }
LABEL_12:
  if ( *((_QWORD *)this + 36) || *((_QWORD *)this + 37) )
  {
    if ( *((_DWORD *)this + 9) )
      goto LABEL_81;
    if ( !*((_DWORD *)this + 64) )
    {
      v34 = std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::end((char *)this + 208, v62);
      v35 = (_QWORD *)std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>>>::operator-(
                        v34,
                        v61);
      v37 = *v35 ? *(char **)*v35 : v3;
      if ( !*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v37 + 1) + 8 * (v35[2] & (*((_QWORD *)v37 + 2) - 1LL))) + 16LL) )
      {
        v61[0].m128i_i64[0] = (__int64)L"struct";
        v61[0].m128i_i64[1] = 6LL;
        v59[0] = (__int64)v3;
        LODWORD(v59[1]) = (_DWORD)v3;
        if ( v36 )
        {
          v59[0] = (__int64)v3;
          v73 = (void **)(v36 + 8);
          v59[1] = (__int64)v3;
          v38 = std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::end((char *)this + 208, v62);
          v39 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>>>::operator-(
                  v38,
                  v68);
          v42 = v41;
          if ( *(_QWORD *)v39 )
            v42 = **(char ***)v39;
          JsonBuilder::AddValue(
            v40,
            v60,
            0,
            *(_QWORD *)(*((_QWORD *)v42 + 1) + 8 * (*(_QWORD *)(v39 + 16) & (*((_QWORD *)v42 + 2) - 1LL))),
            (char **)v59,
            0xFFu,
            (unsigned int)v41,
            v41);
          v43 = *((_DWORD *)v5 + 6);
          v59[0] = (__int64)L"Name";
          Src = (char *)*((_QWORD *)v5 + 2);
          v59[1] = 4LL;
          JsonBuilder::AddValue(v73, v62, 0, (__int64)v60, (char **)v59, 0xF5u, 2 * v43, Src);
          v59[0] = (__int64)L"Type";
          v59[1] = 4LL;
          JsonBuilder::AddValue(v73, v62, 0, (__int64)v60, (char **)v59, 0xF5u, 0xCu, (char *)L"struct");
          v44 = *((_DWORD *)v5 + 10) & 0xFFFFFFF;
          v59[1] = 4LL;
          v71 = v44;
          v59[0] = (__int64)L"Tags";
          JsonBuilder::AddValue(v73, v62, 0, (__int64)v60, (char **)v59, 0xF6u, 4u, (char *)&v71);
          v59[0] = (__int64)L"Fields";
          v59[1] = 6LL;
          JsonBuilder::AddValue(v73, v62, 0, (__int64)v60, (char **)v59, 0xFEu, 0, 0LL);
          v45 = *(_OWORD *)v62;
        }
        else
        {
          v45 = *(_OWORD *)v59;
        }
        Microsoft::Diagnostics::CEventSignatureBuilder::AddWStringView(*((Microsoft::Diagnostics::CEventSignatureBuilder **)this
                                                                       + 37));
        Microsoft::Diagnostics::CEventSignatureBuilder::AddWStringView(*((Microsoft::Diagnostics::CEventSignatureBuilder **)this
                                                                       + 37));
        Microsoft::Diagnostics::CEventSignatureBuilder::AddUInt32(
          *((Microsoft::Diagnostics::CEventSignatureBuilder **)this + 37),
          *((_DWORD *)v5 + 10) & 0xFFFFFFF);
        v63 = 0;
        *(_OWORD *)v62 = v45;
        std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::push_back((char *)this + 208, v62);
        v3 = 0LL;
      }
    }
  }
  if ( !*((_DWORD *)this + 9) )
  {
    JsonBuilder::AddValue(*((void ***)this + 5), v62, 0, (__int64)v5, (char **)v5 + 2, 0xFFu, (unsigned int)v3, v3);
    goto LABEL_16;
  }
LABEL_81:
  *(_OWORD *)v62 = *(_OWORD *)v5;
LABEL_16:
  if ( !*((_WORD *)v5 + 23) )
    goto LABEL_32;
  v65 = 0uLL;
  v10 = *(_QWORD *)this;
  *(_OWORD *)v64 = *(_OWORD *)v62;
  v11 = *(char (__fastcall **)(JsonEventReaderCEventInformation *, const struct JsonEventReaderBase::FieldInfo *, struct JsonEventReaderBase::FieldInfo *))(v10 + 64);
  if ( !(v11 == JsonEventReaderCEventInformation::DecodeFirstChild
       ? JsonEventReaderCEventInformation::DecodeFirstChild(this, v5, (struct JsonEventReaderBase::FieldInfo *)v64)
       : v11(this, v5, (struct JsonEventReaderBase::FieldInfo *)v64)) )
    goto LABEL_32;
  v13 = *((unsigned __int16 *)v5 + 23);
  do
  {
    if ( *((_DWORD *)this + 14) )
      goto LABEL_26;
    if ( ((DWORD2(v66) >> 28) & 2) != 0 )
    {
      v15 = *(void (__fastcall **)(UtcJsonEtwReader *, const struct JsonEventReaderBase::FieldInfo *))(*(_QWORD *)this + 32LL);
LABEL_51:
      v15(this, (const struct JsonEventReaderBase::FieldInfo *)v64);
      goto LABEL_26;
    }
    v14 = *(_QWORD *)this;
    if ( (DWORD2(v66) & 0x10000000) == 0 )
    {
      v15 = *(void (__fastcall **)(UtcJsonEtwReader *, const struct JsonEventReaderBase::FieldInfo *))(v14 + 48);
      if ( v15 == UtcJsonEtwReader::OnVisitScalar )
      {
        UtcJsonEtwReader::OnVisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)v64);
        goto LABEL_26;
      }
      goto LABEL_51;
    }
    (*(void (__fastcall **)(UtcJsonEtwReader *, int *))(v14 + 40))(this, v64);
LABEL_26:
    if ( !--v13 || *((_DWORD *)this + 14) )
      break;
    v16 = *(char (__fastcall **)(JsonEventReaderCEventInformation *, struct JsonEventReaderBase::FieldInfo *))(*(_QWORD *)this + 72LL);
  }
  while ( v16 == JsonEventReaderCEventInformation::DecodeNextSibling
        ? JsonEventReaderCEventInformation::DecodeNextSibling(this, (struct JsonEventReaderBase::FieldInfo *)v64)
        : v16(this, (struct JsonEventReaderBase::FieldInfo *)v64) );
  v5 = v72;
LABEL_32:
  if ( (*((_QWORD *)this + 36) || *((_QWORD *)this + 37)) && !*((_DWORD *)this + 9) && !*((_DWORD *)this + 64) )
  {
    v46 = std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::end((char *)this + 208, v68);
    v47 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>>>::operator-(
            v46,
            v62);
    v49 = *(_QWORD **)v47;
    if ( *(_QWORD *)v47 )
      v49 = (_QWORD *)*v49;
    if ( *(_DWORD *)(*(_QWORD *)(v49[1] + 8 * (*(_QWORD *)(v47 + 16) & (v49[2] - 1LL))) + 16LL) )
    {
      v51 = std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::end(v48, v68);
      v53 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>>>::operator-(
              v51,
              v62);
      v54 = *(_QWORD **)v53;
      if ( *(_QWORD *)v53 )
        v54 = (_QWORD *)*v54;
      if ( *(_DWORD *)(*(_QWORD *)(v54[1] + 8 * (*(_QWORD *)(v53 + 16) & (v54[2] - 1LL))) + 16LL) == 2 )
      {
        v55 = std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::end(v52, v68);
        v56 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>>>::operator-(
                v55,
                v62);
        v57 = *(_QWORD **)v56;
        if ( *(_QWORD *)v56 )
          v57 = (_QWORD *)*v57;
        *(_DWORD *)(*(_QWORD *)(v57[1] + 8 * (*(_QWORD *)(v56 + 16) & (v57[2] - 1LL))) + 16LL) = 3;
      }
    }
    else if ( (*(_QWORD *)(v48 + 32))-- == 1LL )
    {
      *(_QWORD *)(v48 + 24) = 0LL;
    }
  }
LABEL_34:
  v18 = *((_DWORD *)v5 + 10) & 0xFFFFFFF;
  *((_DWORD *)this + 9) -= (*((_DWORD *)v5 + 10) & 0x4000000) != 0;
  if ( (v18 & 0x8000000) != 0 )
    --*((_DWORD *)this + 63);
}
