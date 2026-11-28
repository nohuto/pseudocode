/*
 * XREFs of ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801394DC
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18013B4E0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801210A4 (-AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1801211C0 (-AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-$ch.c)
 *     ?GetSchemaTypeName@UtcJsonEtwReader@@AEAAPEBGAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAV23@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x18013A07C (-GetSchemaTypeName@UtcJsonEtwReader@@AEAAPEBGAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl.c)
 *     ?push_back@?$deque@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@QEAAX$$QEAU?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@2@@Z @ 0x18013CF40 (-push_back@-$deque@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V-$allocator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

void __fastcall UtcJsonEtwReader::BeginArraySchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  bool v4; // si
  int v5; // r14d
  int v6; // eax
  int v7; // r9d
  __int64 SchemaTypeName; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // r15d
  __int64 v12; // rcx
  __int64 ***v13; // rax
  __int64 *****v14; // rdx
  __int64 ****v15; // rdx
  __int64 v16; // rdx
  __int64 **v17; // rcx
  __int64 v18; // r9
  int v19; // ecx
  int v20; // eax
  __int128 v21; // xmm6
  __int64 v22; // [rsp+40h] [rbp-51h]
  _QWORD v23[2]; // [rsp+48h] [rbp-49h] BYREF
  __int128 v24; // [rsp+58h] [rbp-39h] BYREF
  const wchar_t *v25; // [rsp+68h] [rbp-29h] BYREF
  __int64 v26; // [rsp+70h] [rbp-21h]
  __int128 v27; // [rsp+78h] [rbp-19h] BYREF
  _QWORD v28[2]; // [rsp+88h] [rbp-9h] BYREF
  __int128 v29; // [rsp+98h] [rbp+7h] BYREF
  int v30; // [rsp+A8h] [rbp+17h]
  int v31; // [rsp+F8h] [rbp+67h] BYREF

  if ( *(_OWORD *)((char *)this + 296) != 0LL && !*((_DWORD *)this + 9) && !*((_DWORD *)this + 66) )
  {
    v4 = (*((_DWORD *)a2 + 10) & 0x10000000) != 0;
    if ( (*((_DWORD *)a2 + 10) & 0x10000000) != 0 )
    {
      *((_QWORD *)&v24 + 1) = 6LL;
      *(_QWORD *)&v24 = L"struct";
      v5 = 2;
    }
    else
    {
      v6 = *((unsigned __int16 *)a2 + 23);
      v7 = *((unsigned __int16 *)a2 + 22);
      v24 = 0uLL;
      v23[0] = 0LL;
      v23[1] = 0LL;
      SchemaTypeName = UtcJsonEtwReader::GetSchemaTypeName((_DWORD)this, (unsigned int)v23, (unsigned int)&v24, v7, v6);
      *(_QWORD *)&v24 = SchemaTypeName;
      v9 = -1LL;
      do
        ++v9;
      while ( *(_WORD *)(SchemaTypeName + 2 * v9) );
      *((_QWORD *)&v24 + 1) = v9;
      v5 = 1;
    }
    v28[0] = L"array";
    v10 = *((_QWORD *)this + 37);
    v28[1] = 5LL;
    *(_QWORD *)&v27 = 0LL;
    DWORD2(v27) = 0;
    if ( v10 )
    {
      v11 = v10 + 8;
      v12 = *((_QWORD *)this + 30) + *((_QWORD *)this + 31);
      v13 = 0LL;
      v14 = (__int64 *****)*((_QWORD *)this + 27);
      v25 = 0LL;
      v26 = 0LL;
      if ( v14 )
      {
        v15 = *v14;
        if ( v15 )
          v13 = *v15;
      }
      v16 = v12 - 1;
      if ( v13 && (v17 = *v13) != 0LL && *v17 )
        v18 = **v17;
      else
        v18 = 0LL;
      JsonBuilder::AddValue(
        v11,
        (unsigned int)v23,
        0,
        *(_QWORD *)(*(_QWORD *)(v18 + 8) + 8 * (v16 & (*(_QWORD *)(v18 + 16) - 1LL))),
        (__int64)&v25,
        255,
        0,
        0LL);
      v19 = *((_DWORD *)a2 + 6);
      v25 = L"Name";
      v22 = *((_QWORD *)a2 + 2);
      v26 = 4LL;
      JsonBuilder::AddValue(v11, (unsigned int)&v29, 0, (unsigned int)v23, (__int64)&v25, 245, 2 * v19, v22);
      v26 = 4LL;
      v25 = L"Type";
      JsonBuilder::AddValue(v11, (unsigned int)&v29, 0, (unsigned int)v23, (__int64)&v25, 245, 10, (__int64)L"array");
      v26 = 7LL;
      v25 = L"SubType";
      JsonBuilder::AddValue(v11, (unsigned int)&v29, 0, (unsigned int)v23, (__int64)&v25, 245, 2 * DWORD2(v24), v24);
      v20 = *((_DWORD *)a2 + 10) & 0xFFFFFFF;
      v26 = 4LL;
      v31 = v20;
      v25 = L"Tags";
      JsonBuilder::AddValue(v11, (unsigned int)&v29, 0, (unsigned int)v23, (__int64)&v25, 246, 4, (__int64)&v31);
      if ( v4 )
      {
        v25 = L"Fields";
        v26 = 6LL;
        JsonBuilder::AddValue(v11, (unsigned int)&v27, 0, (unsigned int)v23, (__int64)&v25, 254, 0, 0LL);
      }
    }
    v21 = v27;
    Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
      *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 38),
      (__int64)a2 + 16);
    Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
      *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 38),
      (__int64)v28);
    Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
      *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 38),
      (__int64)&v24);
    Microsoft::Diagnostics::EventSignatureBuilder::AddUInt32(
      *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 38),
      *((_DWORD *)a2 + 10) & 0xFFFFFFF);
    v30 = v5;
    v29 = v21;
    std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::push_back((char *)this + 216, &v29);
  }
}
