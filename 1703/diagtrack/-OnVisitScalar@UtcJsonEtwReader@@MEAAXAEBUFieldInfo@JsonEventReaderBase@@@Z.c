/*
 * XREFs of ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004F920
 * Callers:
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18004D910 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AE.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004FC40 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x1800506BC (-VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18004D650 (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ?compare@?$_CharTraitsBase@GGG@utl@@SAHPEBG0_K@Z @ 0x18004D720 (-compare@-$_CharTraitsBase@GGG@utl@@SAHPEBG0_K@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1800508E4 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800509D0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     StartsWith @ 0x180053270 (StartsWith.c)
 *     ?end@?$deque@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@std@@@std@@@2@XZ @ 0x1800FD960 (-end@-$deque@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V-$allocator@U-$pai.c)
 *     ?AddUInt32@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801543F0 (-AddUInt32@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddWStringView@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18015450C (-AddWStringView@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-$c.c)
 *     ??G?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x18015EB04 (--G-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@VJsonConstIterator@@W4ArrayTyp.c)
 *     ?GetSchemaTypeName@UtcJsonEtwReader@@AEAAPEBGAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAV23@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x18015EB44 (-GetSchemaTypeName@UtcJsonEtwReader@@AEAAPEBGAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitScalar(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned int v4; // eax
  unsigned __int16 v5; // si
  int v6; // r14d
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  int v13; // ecx
  __int128 v14; // xmm0
  __int64 v15; // xmm1_8
  int v16; // ecx
  unsigned __int64 v17; // rcx
  __int64 v18; // r8
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  __int64 v21; // r8
  unsigned __int64 v22; // rcx
  __int128 v23; // xmm0
  const wchar_t *v24; // rax
  void **v25; // rcx
  void **v26; // rcx
  __int64 v27; // xmm1_8
  void **v28; // rcx
  void **v29; // rcx
  void **v30; // rcx
  void **v31; // rcx
  void **v32; // rcx
  void **v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rdx
  _QWORD *v36; // rax
  __int64 v37; // rax
  __int64 v38; // rdx
  _QWORD *v39; // rax
  __int64 SchemaTypeName; // rax
  char *v41; // r14
  __int64 v42; // rsi
  __int64 v43; // rax
  void **v44; // r12
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // r9
  int v48; // eax
  int v49; // [rsp+20h] [rbp-A9h]
  __int64 v50[2]; // [rsp+40h] [rbp-89h] BYREF
  int v51[4]; // [rsp+50h] [rbp-79h] BYREF
  __int64 v52[2]; // [rsp+70h] [rbp-59h] BYREF
  __int128 v53; // [rsp+80h] [rbp-49h] BYREF
  __int128 v54; // [rsp+90h] [rbp-39h]
  __int128 v55; // [rsp+A0h] [rbp-29h]
  __int64 v56; // [rsp+B0h] [rbp-19h]
  void *Src; // [rsp+B8h] [rbp-11h] BYREF
  __int64 v58; // [rsp+C0h] [rbp-9h]
  __int128 v59; // [rsp+C8h] [rbp-1h] BYREF
  _BYTE v60[64]; // [rsp+E0h] [rbp+17h] BYREF
  int v61; // [rsp+130h] [rbp+67h] BYREF

  v4 = *((_DWORD *)a2 + 10) & 0xFFFFFFF;
  *((_DWORD *)this + 63) += (v4 >> 27) & 1;
  *((_DWORD *)this + 9) += (v4 >> 26) & 1;
  v5 = *((_WORD *)a2 + 22);
  v6 = *((_DWORD *)this + 9);
  if ( v5 == 6 )
  {
    v17 = *((_QWORD *)a2 + 3);
    if ( v17 > 6 )
    {
      v18 = *((_QWORD *)a2 + 2) + 2 * v17;
      v19 = *(_QWORD *)(v18 - 12) - *(_QWORD *)L".Count";
      if ( !v19 )
        v19 = *(unsigned int *)(v18 - 4) - (unsigned __int64)*(unsigned int *)L"nt";
      if ( !v19 )
        goto LABEL_39;
    }
    v20 = *((_QWORD *)a2 + 3);
    if ( v20 > 7 )
    {
      v21 = *((_QWORD *)a2 + 2) + 2 * v20;
      v22 = *(_QWORD *)(v21 - 14) - *(_QWORD *)L".Length";
      if ( !v22 )
      {
        v22 = *(unsigned int *)(v21 - 6) - (unsigned __int64)*(unsigned int *)L"gth";
        if ( !v22 )
          v22 = *(unsigned __int16 *)(v21 - 2) - (unsigned __int64)aLength[6];
      }
      if ( !v22 )
      {
LABEL_39:
        JsonEventReaderBase::ConsumePayload(this, a2, 2u);
        goto LABEL_14;
      }
    }
  }
  if ( *((_DWORD *)a2 + 2) != *((_DWORD *)this + 50) )
    goto LABEL_11;
  *(_OWORD *)v51 = *((_OWORD *)a2 + 1);
  if ( _mm_srli_si128(*(__m128i *)v51, 8).m128i_u64[0] == 9 )
  {
    if ( *(wchar_t **)v51 == L"__TlgCV__" )
    {
LABEL_29:
      v13 = *((_DWORD *)this + 62);
      *((_DWORD *)this + 9) = v6 + ((v13 & 0x2000000) != 0);
      *((_DWORD *)this + 63) += (v13 & 0x4000000) != 0;
      v14 = *((_OWORD *)this + 6);
      ++*((_DWORD *)this + 64);
      v15 = *((_QWORD *)a2 + 6);
      v53 = v14;
      v50[0] = (__int64)L"cV";
      v50[1] = 2LL;
      v56 = v15;
      v54 = *(_OWORD *)v50;
      v55 = *((_OWORD *)a2 + 2);
      JsonEventReaderBase::VisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)&v53);
      v16 = *((_DWORD *)this + 62);
      *((_DWORD *)this + 9) -= (v16 & 0x2000000) != 0;
      *((_DWORD *)this + 63) -= (v16 & 0x4000000) != 0;
      --*((_DWORD *)this + 64);
      goto LABEL_14;
    }
    v12 = 0LL;
    while ( *(_WORD *)(*(_QWORD *)v51 + v12 * 2) == aTlgcv[v12] )
    {
      if ( ++v12 == 9 )
        goto LABEL_29;
    }
  }
  *(_OWORD *)v51 = *((_OWORD *)a2 + 1);
  if ( _mm_srli_si128(*(__m128i *)v51, 8).m128i_u64[0] == 10 )
  {
    if ( *(wchar_t **)v51 == L"PartA_iKey" )
    {
LABEL_40:
      v23 = *((_OWORD *)this + 6);
      v24 = L"iKey";
LABEL_42:
      v50[1] = 4LL;
LABEL_44:
      ++*((_DWORD *)this + 64);
      v27 = *((_QWORD *)a2 + 6);
      v53 = v23;
      v50[0] = (__int64)v24;
      v56 = v27;
      v54 = *(_OWORD *)v50;
      v55 = *((_OWORD *)a2 + 2);
      JsonEventReaderBase::VisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)&v53);
      --*((_DWORD *)this + 64);
      goto LABEL_14;
    }
    v10 = 0LL;
    while ( *(_WORD *)(*(_QWORD *)v51 + v10 * 2) == aPartaIkey[v10] )
    {
      if ( ++v10 == 10 )
        goto LABEL_40;
    }
  }
  *(_OWORD *)v51 = *((_OWORD *)a2 + 1);
  if ( _mm_srli_si128(*(__m128i *)v51, 8).m128i_u64[0] != 10 )
    goto LABEL_6;
  if ( *(wchar_t **)v51 == L"PartA_cpId" )
  {
LABEL_45:
    v23 = *((_OWORD *)this + 8);
    v24 = L"cpId";
    goto LABEL_42;
  }
  v11 = 0LL;
  while ( *(_WORD *)(*(_QWORD *)v51 + v11 * 2) == aPartaCpid[v11] )
  {
    if ( ++v11 == 10 )
      goto LABEL_45;
  }
LABEL_6:
  if ( *((_QWORD *)a2 + 3) <= 9uLL )
    goto LABEL_11;
  v7 = *((_QWORD *)a2 + 2);
  v8 = *(_QWORD *)v7 - *(_QWORD *)L"PartA_Ext";
  if ( *(_QWORD *)v7 == *(_QWORD *)L"PartA_Ext" )
  {
    v8 = *(_QWORD *)(v7 + 8) - *(_QWORD *)L"A_Ext";
    if ( !v8 )
      v8 = *(unsigned __int16 *)(v7 + 16) - (unsigned __int64)aPartaExt[8];
  }
  if ( v8 )
    goto LABEL_11;
  v50[1] = 18LL;
  v50[0] = (__int64)L"PartA_Ext_App_Name";
  *(_OWORD *)v51 = *(_OWORD *)v50;
  *(_OWORD *)v52 = *((_OWORD *)a2 + 1);
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v52, v51) )
  {
    if ( !*((_DWORD *)this + 38) )
    {
      v28 = (void **)*((_QWORD *)this + 5);
      v50[0] = (__int64)L"app";
      v50[1] = 3LL;
      JsonBuilder::AddValue(v28, v51, 0, (__int64)this + 112, (char **)v50, 0xFFu, 0, 0LL);
      *((_OWORD *)this + 9) = *(_OWORD *)v51;
    }
    v23 = *((_OWORD *)this + 9);
    v24 = L"name";
    goto LABEL_42;
  }
  v50[1] = 20LL;
  v50[0] = (__int64)L"PartA_Ext_App_SeqNum";
  *(_OWORD *)v51 = *(_OWORD *)v50;
  *(_OWORD *)v52 = *((_OWORD *)a2 + 1);
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v52, v51) )
  {
    if ( !*((_DWORD *)this + 38) )
    {
      v29 = (void **)*((_QWORD *)this + 5);
      v50[0] = (__int64)L"app";
      v50[1] = 3LL;
      JsonBuilder::AddValue(v29, v51, 0, (__int64)this + 112, (char **)v50, 0xFFu, 0, 0LL);
      *((_OWORD *)this + 9) = *(_OWORD *)v51;
    }
    v24 = L"seqNum";
LABEL_55:
    v50[1] = 6LL;
LABEL_57:
    v23 = *((_OWORD *)this + 9);
    goto LABEL_44;
  }
  v50[1] = 20LL;
  v50[0] = (__int64)L"PartA_Ext_App_UserId";
  *(_OWORD *)v51 = *(_OWORD *)v50;
  *(_OWORD *)v52 = *((_OWORD *)a2 + 1);
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v52, v51) )
  {
    if ( !*((_DWORD *)this + 38) )
    {
      v30 = (void **)*((_QWORD *)this + 5);
      v50[0] = (__int64)L"app";
      v50[1] = 3LL;
      JsonBuilder::AddValue(v30, v51, 0, (__int64)this + 112, (char **)v50, 0xFFu, 0, 0LL);
      *((_OWORD *)this + 9) = *(_OWORD *)v51;
    }
    v24 = L"userId";
    goto LABEL_55;
  }
  v50[1] = 19LL;
  v50[0] = (__int64)L"PartA_Ext_App_ExpId";
  *(_OWORD *)v51 = *(_OWORD *)v50;
  *(_OWORD *)v52 = *((_OWORD *)a2 + 1);
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v52, v51) )
  {
    if ( !*((_DWORD *)this + 38) )
    {
      v31 = (void **)*((_QWORD *)this + 5);
      v50[0] = (__int64)L"app";
      v50[1] = 3LL;
      JsonBuilder::AddValue(v31, v51, 0, (__int64)this + 112, (char **)v50, 0xFFu, 0, 0LL);
      *((_OWORD *)this + 9) = *(_OWORD *)v51;
    }
    v24 = L"expId";
    v50[1] = 5LL;
    goto LABEL_57;
  }
  v50[1] = 22LL;
  v50[0] = (__int64)L"PartA_Ext_Net_Provider";
  *(_OWORD *)v51 = *(_OWORD *)v50;
  *(_OWORD *)v52 = *((_OWORD *)a2 + 1);
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v52, v51) )
  {
    if ( !*((_DWORD *)this + 42) )
    {
      v32 = (void **)*((_QWORD *)this + 5);
      v50[0] = (__int64)L"net";
      v50[1] = 3LL;
      JsonBuilder::AddValue(v32, v51, 0, (__int64)this + 112, (char **)v50, 0xFFu, 0, 0LL);
      *((_OWORD *)this + 10) = *(_OWORD *)v51;
    }
    v23 = *((_OWORD *)this + 10);
    v24 = L"provider";
    v50[1] = 8LL;
    goto LABEL_44;
  }
  v50[1] = 18LL;
  v50[0] = (__int64)L"PartA_Ext_Net_Cost";
  *(_OWORD *)v51 = *(_OWORD *)v50;
  *(_OWORD *)v52 = *((_OWORD *)a2 + 1);
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v52, v51) )
  {
    if ( !*((_DWORD *)this + 42) )
    {
      v33 = (void **)*((_QWORD *)this + 5);
      v50[0] = (__int64)L"net";
      v50[1] = 3LL;
      JsonBuilder::AddValue(v33, v51, 0, (__int64)this + 112, (char **)v50, 0xFFu, 0, 0LL);
      *((_OWORD *)this + 10) = *(_OWORD *)v51;
    }
    v23 = *((_OWORD *)this + 10);
    v24 = L"cost";
    goto LABEL_42;
  }
  v50[1] = 18LL;
  v50[0] = (__int64)L"PartA_Ext_Net_Type";
  *(_OWORD *)v51 = *(_OWORD *)v50;
  *(_OWORD *)v52 = *((_OWORD *)a2 + 1);
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v52, v51) )
  {
    if ( !*((_DWORD *)this + 42) )
    {
      v25 = (void **)*((_QWORD *)this + 5);
      v50[0] = (__int64)L"net";
      v50[1] = 3LL;
      JsonBuilder::AddValue(v25, v51, 0, (__int64)this + 112, (char **)v50, 0xFFu, 0, 0LL);
      *((_OWORD *)this + 10) = *(_OWORD *)v51;
    }
    v23 = *((_OWORD *)this + 10);
    v24 = L"type";
    goto LABEL_42;
  }
  v50[1] = 19LL;
  v50[0] = (__int64)L"PartA_Ext_Os_Locale";
  *(_OWORD *)v51 = *(_OWORD *)v50;
  *(_OWORD *)v52 = *((_OWORD *)a2 + 1);
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(v52, v51) )
  {
    if ( !*((_DWORD *)this + 46) )
    {
      v26 = (void **)*((_QWORD *)this + 5);
      v50[0] = (__int64)L"os";
      v50[1] = 2LL;
      JsonBuilder::AddValue(v26, v51, 0, (__int64)this + 112, (char **)v50, 0xFFu, 0, 0LL);
      *((_OWORD *)this + 11) = *(_OWORD *)v51;
    }
    v23 = *((_OWORD *)this + 11);
    v24 = L"locale";
    v50[1] = 6LL;
    goto LABEL_44;
  }
LABEL_11:
  if ( (*((_QWORD *)this + 36) || *((_QWORD *)this + 37)) && !v6 && !*((_DWORD *)this + 64) )
  {
    v34 = std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::end((char *)this + 208, &v59);
    v35 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>>>::operator-(
            v34,
            v51);
    v36 = *(_QWORD **)v35;
    if ( *(_QWORD *)v35 )
      v36 = (_QWORD *)*v36;
    if ( *(_DWORD *)(*(_QWORD *)(v36[1] + 8 * (*(_QWORD *)(v35 + 16) & (v36[2] - 1LL))) + 16LL) != 1 )
    {
      v37 = std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::end((char *)this + 208, &v59);
      v38 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>>>::operator-(
              v37,
              v51);
      v39 = *(_QWORD **)v38;
      if ( *(_QWORD *)v38 )
        v39 = (_QWORD *)*v39;
      if ( *(_DWORD *)(*(_QWORD *)(v39[1] + 8 * (*(_QWORD *)(v38 + 16) & (v39[2] - 1LL))) + 16LL) != 3 )
      {
        v50[1] = 12LL;
        v50[0] = (__int64)L"UTCMetadata_";
        if ( !(unsigned __int8)StartsWith((char *)a2 + 16, v50) )
        {
          *(_OWORD *)v51 = *((_OWORD *)a2 + 1);
          if ( _mm_srli_si128(*(__m128i *)v51, 8).m128i_u64[0] != 13
            || (unsigned int)utl::_CharTraitsBase<unsigned short,unsigned short,unsigned short>::compare(
                               *(char **)v51,
                               (char *)L"PartA_UserSid",
                               13LL) )
          {
            v49 = *((unsigned __int16 *)a2 + 23);
            Src = 0LL;
            v58 = 0LL;
            SchemaTypeName = UtcJsonEtwReader::GetSchemaTypeName(
                               (_DWORD)this,
                               (int)a2 + 16,
                               (unsigned int)&Src,
                               v5,
                               v49);
            v41 = (char *)SchemaTypeName;
            *(_QWORD *)v51 = SchemaTypeName;
            v42 = -1LL;
            do
              ++v42;
            while ( *(_WORD *)(SchemaTypeName + 2 * v42) );
            v43 = *((_QWORD *)this + 36);
            *(_QWORD *)&v51[2] = v42;
            if ( v43 )
            {
              v52[0] = 0LL;
              v44 = (void **)(v43 + 8);
              v52[1] = 0LL;
              v45 = std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::end(
                      (char *)this + 208,
                      &v59);
              v46 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>>>::operator-(
                      v45,
                      v60);
              if ( *(_QWORD *)v46 )
                v47 = **(_QWORD **)v46;
              else
                v47 = 0LL;
              JsonBuilder::AddValue(
                v44,
                v50,
                0,
                *(_QWORD *)(*(_QWORD *)(v47 + 8) + 8 * (*(_QWORD *)(v46 + 16) & (*(_QWORD *)(v47 + 16) - 1LL))),
                (char **)v52,
                0xFFu,
                0,
                0LL);
              v52[1] = 4LL;
              v52[0] = (__int64)L"Name";
              JsonBuilder::AddValue(v44, &v59, 0, (__int64)v50, (char **)v52, 0xF5u, 2 * v58, (char *)Src);
              v52[0] = (__int64)L"Type";
              v52[1] = 4LL;
              JsonBuilder::AddValue(v44, &v59, 0, (__int64)v50, (char **)v52, 0xF5u, 2 * v42, v41);
              v48 = *((_DWORD *)a2 + 10) & 0xFFFFFFF;
              v52[1] = 4LL;
              v61 = v48;
              v52[0] = (__int64)L"Tags";
              JsonBuilder::AddValue(v44, &v59, 0, (__int64)v50, (char **)v52, 0xF6u, 4u, (char *)&v61);
            }
            Microsoft::Diagnostics::CEventSignatureBuilder::AddWStringView(*((Microsoft::Diagnostics::CEventSignatureBuilder **)this
                                                                           + 37));
            Microsoft::Diagnostics::CEventSignatureBuilder::AddWStringView(*((Microsoft::Diagnostics::CEventSignatureBuilder **)this
                                                                           + 37));
            Microsoft::Diagnostics::CEventSignatureBuilder::AddUInt32(
              *((Microsoft::Diagnostics::CEventSignatureBuilder **)this + 37),
              *((_DWORD *)a2 + 10) & 0xFFFFFFF);
          }
        }
      }
    }
  }
  JsonEventReaderBase::VisitScalar(this, a2);
LABEL_14:
  v9 = *((_DWORD *)a2 + 10) & 0xFFFFFFF;
  *((_DWORD *)this + 9) -= (v9 >> 26) & 1;
  *((_DWORD *)this + 63) -= (v9 >> 27) & 1;
}
