/*
 * XREFs of ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x180139860
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18013B4E0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801210A4 (-AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1801211C0 (-AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-$ch.c)
 *     ?GetSchemaTypeName@UtcJsonEtwReader@@AEAAPEBGAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAV23@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x18013A07C (-GetSchemaTypeName@UtcJsonEtwReader@@AEAAPEBGAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl.c)
 *     ?push_back@?$deque@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@QEAAX$$QEAU?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@2@@Z @ 0x18013CF40 (-push_back@-$deque@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V-$allocator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

void __fastcall UtcJsonEtwReader::BeginDictionarySchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        const struct JsonEventReaderBase::FieldInfo *a3)
{
  bool v5; // di
  int v6; // r14d
  int v7; // eax
  int v8; // r9d
  __int64 SchemaTypeName; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // r15d
  __int64 v13; // rcx
  __int64 ***v14; // rax
  __int64 *****v15; // rdx
  __int64 ****v16; // rdx
  __int64 v17; // rdx
  __int64 **v18; // rcx
  __int64 v19; // r9
  int v20; // ecx
  int v21; // eax
  __int128 v22; // xmm6
  __int64 v23; // [rsp+40h] [rbp-51h]
  _QWORD v24[2]; // [rsp+48h] [rbp-49h] BYREF
  __int128 v25; // [rsp+58h] [rbp-39h] BYREF
  const wchar_t *v26; // [rsp+68h] [rbp-29h] BYREF
  __int64 v27; // [rsp+70h] [rbp-21h]
  __int128 v28; // [rsp+78h] [rbp-19h] BYREF
  _QWORD v29[2]; // [rsp+88h] [rbp-9h] BYREF
  __int128 v30; // [rsp+98h] [rbp+7h] BYREF
  int v31; // [rsp+A8h] [rbp+17h]
  int v32; // [rsp+F8h] [rbp+67h] BYREF

  if ( *(_OWORD *)((char *)this + 296) != 0LL && !*((_DWORD *)this + 9) && !*((_DWORD *)this + 66) )
  {
    v5 = (*((_DWORD *)a3 + 10) & 0x10000000) != 0;
    if ( (*((_DWORD *)a3 + 10) & 0x10000000) != 0 )
    {
      *((_QWORD *)&v25 + 1) = 6LL;
      *(_QWORD *)&v25 = L"struct";
      v6 = 2;
    }
    else
    {
      v7 = *((unsigned __int16 *)a3 + 23);
      v8 = *((unsigned __int16 *)a3 + 22);
      v25 = 0uLL;
      v24[0] = 0LL;
      v24[1] = 0LL;
      SchemaTypeName = UtcJsonEtwReader::GetSchemaTypeName((_DWORD)this, (unsigned int)v24, (unsigned int)&v25, v8, v7);
      *(_QWORD *)&v25 = SchemaTypeName;
      v10 = -1LL;
      do
        ++v10;
      while ( *(_WORD *)(SchemaTypeName + 2 * v10) );
      *((_QWORD *)&v25 + 1) = v10;
      v6 = 1;
    }
    v29[0] = L"dictionary";
    v11 = *((_QWORD *)this + 37);
    v29[1] = 10LL;
    *(_QWORD *)&v28 = 0LL;
    DWORD2(v28) = 0;
    if ( v11 )
    {
      v12 = v11 + 8;
      v13 = *((_QWORD *)this + 30) + *((_QWORD *)this + 31);
      v14 = 0LL;
      v15 = (__int64 *****)*((_QWORD *)this + 27);
      v26 = 0LL;
      v27 = 0LL;
      if ( v15 )
      {
        v16 = *v15;
        if ( v16 )
          v14 = *v16;
      }
      v17 = v13 - 1;
      if ( v14 && (v18 = *v14) != 0LL && *v18 )
        v19 = **v18;
      else
        v19 = 0LL;
      JsonBuilder::AddValue(
        v12,
        (unsigned int)v24,
        0,
        *(_QWORD *)(*(_QWORD *)(v19 + 8) + 8 * (v17 & (*(_QWORD *)(v19 + 16) - 1LL))),
        (__int64)&v26,
        255,
        0,
        0LL);
      v20 = *((_DWORD *)a2 + 6);
      v26 = L"Name";
      v23 = *((_QWORD *)a2 + 2);
      v27 = 4LL;
      JsonBuilder::AddValue(v12, (unsigned int)&v30, 0, (unsigned int)v24, (__int64)&v26, 245, 2 * v20, v23);
      v27 = 4LL;
      v26 = L"Type";
      JsonBuilder::AddValue(
        v12,
        (unsigned int)&v30,
        0,
        (unsigned int)v24,
        (__int64)&v26,
        245,
        20,
        (__int64)L"dictionary");
      v27 = 7LL;
      v26 = L"SubType";
      JsonBuilder::AddValue(v12, (unsigned int)&v30, 0, (unsigned int)v24, (__int64)&v26, 245, 2 * DWORD2(v25), v25);
      v21 = *((_DWORD *)a2 + 10) & 0xFFFFFFF;
      v27 = 4LL;
      v32 = v21;
      v26 = L"Tags";
      JsonBuilder::AddValue(v12, (unsigned int)&v30, 0, (unsigned int)v24, (__int64)&v26, 246, 4, (__int64)&v32);
      if ( v5 )
      {
        v26 = L"Fields";
        v27 = 6LL;
        JsonBuilder::AddValue(v12, (unsigned int)&v28, 0, (unsigned int)v24, (__int64)&v26, 254, 0, 0LL);
      }
    }
    v22 = v28;
    Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
      *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 38),
      (__int64)a2 + 16);
    Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
      *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 38),
      (__int64)v29);
    Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
      *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 38),
      (__int64)&v25);
    Microsoft::Diagnostics::EventSignatureBuilder::AddUInt32(
      *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 38),
      *((_DWORD *)a2 + 10) & 0xFFFFFFF);
    v31 = v6;
    v30 = v22;
    std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::push_back((char *)this + 216, &v30);
  }
}
