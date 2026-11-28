/*
 * XREFs of ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180139160
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18013B880 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801210A4 (-AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1801211C0 (-AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-$ch.c)
 *     ?GetSchemaTypeName@UtcJsonEtwReader@@AEAAPEBGAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAV23@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x18013A07C (-GetSchemaTypeName@UtcJsonEtwReader@@AEAAPEBGAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl.c)
 *     StartsWith @ 0x18013C68C (StartsWith.c)
 *     ?compare@?$_CharTraitsBase@GGG@utl@@SAHPEBG0_K@Z @ 0x18013CF04 (-compare@-$_CharTraitsBase@GGG@utl@@SAHPEBG0_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

void __fastcall UtcJsonEtwReader::AddSchemaScalar(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  char *v4; // rdi
  __int64 ***v5; // rax
  __int64 *****v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 ****v9; // rcx
  __int64 **v10; // rcx
  __int64 v11; // rax
  __int64 *****v12; // rax
  __int64 ***v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // rax
  __m128i *v16; // rsi
  int v17; // r9d
  __int64 SchemaTypeName; // rax
  __int64 v19; // r15
  __int64 v20; // rsi
  __int64 v21; // rax
  int v22; // r12d
  __int64 v23; // rcx
  __int64 ***v24; // rax
  __int64 *****v25; // rdx
  __int64 ****v26; // rdx
  __int64 v27; // rdx
  __int64 **v28; // rcx
  __int64 v29; // r9
  int v30; // eax
  int v31; // [rsp+28h] [rbp-39h]
  __int64 v32; // [rsp+48h] [rbp-19h] BYREF
  __int64 v33; // [rsp+50h] [rbp-11h]
  _QWORD v34[2]; // [rsp+58h] [rbp-9h] BYREF
  const wchar_t *v35; // [rsp+68h] [rbp+7h] BYREF
  __int64 v36; // [rsp+70h] [rbp+Fh]
  __m128i v37; // [rsp+78h] [rbp+17h] BYREF
  _BYTE v38[16]; // [rsp+88h] [rbp+27h] BYREF
  int v39; // [rsp+C8h] [rbp+67h] BYREF

  if ( *(_OWORD *)((char *)this + 296) != 0LL && !*((_DWORD *)this + 9) && !*((_DWORD *)this + 66) )
  {
    v4 = (char *)this + 216;
    v5 = 0LL;
    v6 = (__int64 *****)*((_QWORD *)this + 27);
    v7 = *((_QWORD *)v4 + 4);
    v8 = *((_QWORD *)v4 + 3);
    if ( v6 )
    {
      v9 = *v6;
      if ( v9 )
        v5 = *v9;
    }
    if ( v5 && (v10 = *v5) != 0LL && *v10 )
      v11 = **v10;
    else
      v11 = 0LL;
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 8 * ((v7 + v8 - 1) & (*(_QWORD *)(v11 + 16) - 1LL))) + 16LL) != 1 )
    {
      v12 = 0LL;
      if ( v4 )
        v12 = *(__int64 ******)v4;
      v13 = 0LL;
      if ( v12 && *v12 )
        v13 = **v12;
      if ( v13 && *v13 && (v14 = **v13) != 0LL )
        v15 = *v14;
      else
        v15 = 0LL;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 8 * ((v7 + v8 - 1) & (*(_QWORD *)(v15 + 16) - 1LL))) + 16LL) != 3 )
      {
        v34[1] = 12LL;
        v16 = (__m128i *)((char *)a2 + 16);
        v34[0] = L"UTCMetadata_";
        if ( !(unsigned __int8)StartsWith((char *)a2 + 16, v34) )
        {
          v37 = *v16;
          if ( _mm_srli_si128(v37, 8).m128i_u64[0] != 13
            || (unsigned int)utl::_CharTraitsBase<unsigned short,unsigned short,unsigned short>::compare(
                               v37.m128i_i64[0],
                               L"PartA_UserSid") )
          {
            v17 = *((unsigned __int16 *)a2 + 22);
            v31 = *((unsigned __int16 *)a2 + 23);
            v32 = 0LL;
            v33 = 0LL;
            SchemaTypeName = UtcJsonEtwReader::GetSchemaTypeName(
                               (_DWORD)this,
                               (int)a2 + 16,
                               (unsigned int)&v32,
                               v17,
                               v31);
            v19 = SchemaTypeName;
            v37.m128i_i64[0] = SchemaTypeName;
            v20 = -1LL;
            do
              ++v20;
            while ( *(_WORD *)(SchemaTypeName + 2 * v20) );
            v21 = *((_QWORD *)this + 37);
            v37.m128i_i64[1] = v20;
            if ( v21 )
            {
              v22 = v21 + 8;
              v23 = *((_QWORD *)v4 + 3) + *((_QWORD *)v4 + 4);
              v24 = 0LL;
              v25 = *(__int64 ******)v4;
              v35 = 0LL;
              v36 = 0LL;
              if ( v25 )
              {
                v26 = *v25;
                if ( v26 )
                  v24 = *v26;
              }
              v27 = v23 - 1;
              if ( v24 && (v28 = *v24) != 0LL && *v28 )
                v29 = **v28;
              else
                v29 = 0LL;
              JsonBuilder::AddValue(
                v22,
                (unsigned int)v34,
                0,
                *(_QWORD *)(*(_QWORD *)(v29 + 8) + 8 * (v27 & (*(_QWORD *)(v29 + 16) - 1LL))),
                (__int64)&v35,
                255,
                0,
                0LL);
              v35 = L"Name";
              v36 = 4LL;
              JsonBuilder::AddValue(v22, (unsigned int)v38, 0, (unsigned int)v34, (__int64)&v35, 245, 2 * v33, v32);
              v35 = L"Type";
              v36 = 4LL;
              JsonBuilder::AddValue(v22, (unsigned int)v38, 0, (unsigned int)v34, (__int64)&v35, 245, 2 * v20, v19);
              v30 = *((_DWORD *)a2 + 10) & 0xFFFFFFF;
              v36 = 4LL;
              v39 = v30;
              v35 = L"Tags";
              JsonBuilder::AddValue(v22, (unsigned int)v38, 0, (unsigned int)v34, (__int64)&v35, 246, 4, (__int64)&v39);
            }
            Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
              *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 38),
              (__int64)&v32);
            Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
              *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 38),
              (__int64)&v37);
            Microsoft::Diagnostics::EventSignatureBuilder::AddUInt32(
              *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 38),
              *((_DWORD *)a2 + 10) & 0xFFFFFFF);
          }
        }
      }
    }
  }
}
