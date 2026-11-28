/*
 * XREFs of ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18013B880
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18013C030 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x180138C7C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180139160 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     StartsWith @ 0x18013C68C (StartsWith.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x180159C34 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     EndsWith @ 0x18015A034 (EndsWith.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x18015ABB4 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitScalar(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  int v3; // r8d
  __int128 v5; // xmm1
  unsigned int v6; // ecx
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  int v9; // ecx
  __int128 v10; // xmm0
  const wchar_t *v11; // rax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned int v22; // ecx
  __int128 v23; // [rsp+48h] [rbp-29h] BYREF
  __int128 v24; // [rsp+58h] [rbp-19h] BYREF
  __int128 v25; // [rsp+68h] [rbp-9h] BYREF
  __int128 v26; // [rsp+78h] [rbp+7h]
  __int128 v27; // [rsp+88h] [rbp+17h]
  __int64 v28; // [rsp+98h] [rbp+27h]

  v3 = *((_DWORD *)a2 + 10) >> 27;
  *((_DWORD *)this + 9) += (*((_DWORD *)a2 + 10) >> 26) & 1;
  *((_DWORD *)this + 65) += v3 & 1;
  if ( *((_WORD *)a2 + 22) != 6
    || (*((_QWORD *)&v23 + 1) = 6LL, *(_QWORD *)&v23 = L".Count", !(unsigned __int8)EndsWith((char *)a2 + 16, &v23))
    && (*((_QWORD *)&v23 + 1) = 7LL, *(_QWORD *)&v23 = L".Length", !(unsigned __int8)EndsWith((char *)a2 + 16, &v23)) )
  {
    if ( *((_DWORD *)a2 + 2) == *((_DWORD *)this + 52) )
    {
      *((_QWORD *)&v23 + 1) = 9LL;
      *(_QWORD *)&v23 = L"__TlgCV__";
      v5 = *((_OWORD *)a2 + 1);
      v24 = v5;
      if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v24, &v23) )
      {
        v6 = *((_DWORD *)this + 64);
        v7 = *(_OWORD *)((char *)this + 104);
        ++*((_DWORD *)this + 66);
        *((_DWORD *)this + 9) += (v6 >> 25) & 1;
        *((_DWORD *)this + 65) += (v6 >> 26) & 1;
        *(_QWORD *)&v23 = L"cV";
        v25 = v7;
        *((_QWORD *)&v23 + 1) = 2LL;
        v8 = *((_OWORD *)a2 + 2);
        v26 = v23;
        v28 = *((_QWORD *)a2 + 6);
        v27 = v8;
        JsonEventReaderBase::VisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)&v25);
        v9 = *((_DWORD *)this + 64) >> 26;
        *((_DWORD *)this + 9) -= (*((_DWORD *)this + 64) >> 25) & 1;
        *((_DWORD *)this + 65) -= v9 & 1;
LABEL_8:
        --*((_DWORD *)this + 66);
        goto LABEL_53;
      }
      *(_QWORD *)&v23 = L"PartA_iKey";
      *((_QWORD *)&v23 + 1) = 10LL;
      v24 = v23;
      v23 = v5;
      if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v23, &v24) )
      {
        v10 = *(_OWORD *)((char *)this + 104);
        v11 = L"iKey";
LABEL_11:
        *((_QWORD *)&v23 + 1) = 4LL;
LABEL_12:
        ++*((_DWORD *)this + 66);
        *(_QWORD *)&v23 = v11;
        v25 = v10;
        v12 = *((_OWORD *)a2 + 2);
        v26 = v23;
        v28 = *((_QWORD *)a2 + 6);
        v27 = v12;
        JsonEventReaderBase::VisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)&v25);
        goto LABEL_8;
      }
      *((_QWORD *)&v23 + 1) = 10LL;
      *(_QWORD *)&v23 = L"PartA_cpId";
      v24 = v23;
      v23 = v5;
      if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v23, &v24) )
      {
        v10 = *(_OWORD *)((char *)this + 136);
        v11 = L"cpId";
        goto LABEL_11;
      }
      *((_QWORD *)&v23 + 1) = 9LL;
      *(_QWORD *)&v23 = L"PartA_Ext";
      if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v23) )
      {
        v13 = *((_OWORD *)a2 + 1);
        *(_QWORD *)&v23 = L"PartA_Ext_App_Name";
        *((_QWORD *)&v23 + 1) = 18LL;
        v24 = v23;
        v23 = v13;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v23, &v24) )
        {
          if ( !*((_DWORD *)this + 40) )
          {
            v14 = *((_QWORD *)this + 5);
            *(_QWORD *)&v23 = L"app";
            *((_QWORD *)&v23 + 1) = 3LL;
            JsonBuilder::AddValue(v14, (unsigned int)&v24, 0, (_DWORD)this + 120, (__int64)&v23, 255, 0, 0LL);
            *(_OWORD *)((char *)this + 152) = v24;
          }
          v11 = L"name";
          *((_QWORD *)&v23 + 1) = 4LL;
          goto LABEL_20;
        }
        *((_QWORD *)&v23 + 1) = 20LL;
        *(_QWORD *)&v23 = L"PartA_Ext_App_SeqNum";
        v24 = v23;
        v23 = v13;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v23, &v24) )
        {
          if ( !*((_DWORD *)this + 40) )
          {
            v15 = *((_QWORD *)this + 5);
            *(_QWORD *)&v23 = L"app";
            *((_QWORD *)&v23 + 1) = 3LL;
            JsonBuilder::AddValue(v15, (unsigned int)&v24, 0, (_DWORD)this + 120, (__int64)&v23, 255, 0, 0LL);
            *(_OWORD *)((char *)this + 152) = v24;
          }
          v11 = L"seqNum";
LABEL_25:
          *((_QWORD *)&v23 + 1) = 6LL;
LABEL_20:
          v10 = *(_OWORD *)((char *)this + 152);
          goto LABEL_12;
        }
        *((_QWORD *)&v23 + 1) = 20LL;
        *(_QWORD *)&v23 = L"PartA_Ext_App_UserId";
        v24 = v23;
        v23 = v13;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v23, &v24) )
        {
          if ( !*((_DWORD *)this + 40) )
          {
            v16 = *((_QWORD *)this + 5);
            *(_QWORD *)&v23 = L"app";
            *((_QWORD *)&v23 + 1) = 3LL;
            JsonBuilder::AddValue(v16, (unsigned int)&v24, 0, (_DWORD)this + 120, (__int64)&v23, 255, 0, 0LL);
            *(_OWORD *)((char *)this + 152) = v24;
          }
          v11 = L"userId";
          goto LABEL_25;
        }
        *((_QWORD *)&v23 + 1) = 19LL;
        *(_QWORD *)&v23 = L"PartA_Ext_App_ExpId";
        v24 = v23;
        v23 = v13;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v23, &v24) )
        {
          if ( !*((_DWORD *)this + 40) )
          {
            v17 = *((_QWORD *)this + 5);
            *(_QWORD *)&v23 = L"app";
            *((_QWORD *)&v23 + 1) = 3LL;
            JsonBuilder::AddValue(v17, (unsigned int)&v24, 0, (_DWORD)this + 120, (__int64)&v23, 255, 0, 0LL);
            *(_OWORD *)((char *)this + 152) = v24;
          }
          v11 = L"expId";
          *((_QWORD *)&v23 + 1) = 5LL;
          goto LABEL_20;
        }
        *((_QWORD *)&v23 + 1) = 22LL;
        *(_QWORD *)&v23 = L"PartA_Ext_Net_Provider";
        v24 = v23;
        v23 = v13;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v23, &v24) )
        {
          if ( !*((_DWORD *)this + 44) )
          {
            v18 = *((_QWORD *)this + 5);
            *(_QWORD *)&v23 = L"net";
            *((_QWORD *)&v23 + 1) = 3LL;
            JsonBuilder::AddValue(v18, (unsigned int)&v24, 0, (_DWORD)this + 120, (__int64)&v23, 255, 0, 0LL);
            *(_OWORD *)((char *)this + 168) = v24;
          }
          v11 = L"provider";
          *((_QWORD *)&v23 + 1) = 8LL;
          goto LABEL_38;
        }
        *((_QWORD *)&v23 + 1) = 18LL;
        *(_QWORD *)&v23 = L"PartA_Ext_Net_Cost";
        v24 = v23;
        v23 = v13;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v23, &v24) )
        {
          if ( !*((_DWORD *)this + 44) )
          {
            v19 = *((_QWORD *)this + 5);
            *(_QWORD *)&v23 = L"net";
            *((_QWORD *)&v23 + 1) = 3LL;
            JsonBuilder::AddValue(v19, (unsigned int)&v24, 0, (_DWORD)this + 120, (__int64)&v23, 255, 0, 0LL);
            *(_OWORD *)((char *)this + 168) = v24;
          }
          v11 = L"cost";
LABEL_43:
          *((_QWORD *)&v23 + 1) = 4LL;
LABEL_38:
          v10 = *(_OWORD *)((char *)this + 168);
          goto LABEL_12;
        }
        *((_QWORD *)&v23 + 1) = 18LL;
        *(_QWORD *)&v23 = L"PartA_Ext_Net_Type";
        v24 = v23;
        v23 = v13;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v23, &v24) )
        {
          if ( !*((_DWORD *)this + 44) )
          {
            v20 = *((_QWORD *)this + 5);
            *(_QWORD *)&v23 = L"net";
            *((_QWORD *)&v23 + 1) = 3LL;
            JsonBuilder::AddValue(v20, (unsigned int)&v24, 0, (_DWORD)this + 120, (__int64)&v23, 255, 0, 0LL);
            *(_OWORD *)((char *)this + 168) = v24;
          }
          v11 = L"type";
          goto LABEL_43;
        }
        *((_QWORD *)&v23 + 1) = 19LL;
        *(_QWORD *)&v23 = L"PartA_Ext_Os_Locale";
        v24 = v23;
        v23 = v13;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>(&v23, &v24) )
        {
          if ( !*((_DWORD *)this + 48) )
          {
            v21 = *((_QWORD *)this + 5);
            *(_QWORD *)&v23 = L"os";
            *((_QWORD *)&v23 + 1) = 2LL;
            JsonBuilder::AddValue(v21, (unsigned int)&v24, 0, (_DWORD)this + 120, (__int64)&v23, 255, 0, 0LL);
            *(_OWORD *)((char *)this + 184) = v24;
          }
          v10 = *(_OWORD *)((char *)this + 184);
          v11 = L"locale";
          *((_QWORD *)&v23 + 1) = 6LL;
          goto LABEL_12;
        }
      }
    }
    UtcJsonEtwReader::AddSchemaScalar(this, a2);
    JsonEventReaderBase::VisitScalar(this, a2);
    goto LABEL_53;
  }
  JsonEventReaderBase::ConsumePayload(this, a2, 2u);
LABEL_53:
  v22 = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 9) -= (v22 >> 26) & 1;
  *((_DWORD *)this + 65) -= (v22 >> 27) & 1;
}
