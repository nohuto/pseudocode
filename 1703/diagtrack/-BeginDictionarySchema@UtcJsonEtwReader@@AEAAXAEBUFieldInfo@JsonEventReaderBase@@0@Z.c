/*
 * XREFs of ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18004EA74
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004EBC0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?end@?$deque@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@std@@@std@@@2@XZ @ 0x1800FD960 (-end@-$deque@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V-$allocator@U-$pai.c)
 *     ?AddUInt32@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801543F0 (-AddUInt32@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddWStringView@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18015450C (-AddWStringView@CEventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-$c.c)
 *     ??G?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x18015EB04 (--G-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@VJsonConstIterator@@W4ArrayTyp.c)
 *     ?GetSchemaTypeName@UtcJsonEtwReader@@AEAAPEBGAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAV23@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x18015EB44 (-GetSchemaTypeName@UtcJsonEtwReader@@AEAAPEBGAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl.c)
 *     ?push_back@?$deque@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@QEAAX$$QEAU?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@2@@Z @ 0x18015F008 (-push_back@-$deque@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V-$allocator@.c)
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
  void *SchemaTypeName; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  void **v12; // r15
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // r9
  int v16; // ecx
  int v17; // eax
  __int128 v18; // xmm6
  char *Src; // [rsp+40h] [rbp-71h]
  __int64 v20; // [rsp+48h] [rbp-69h] BYREF
  __int64 v21; // [rsp+50h] [rbp-61h]
  void *v22[2]; // [rsp+58h] [rbp-59h] BYREF
  __int128 v23; // [rsp+68h] [rbp-49h] BYREF
  int v24[4]; // [rsp+78h] [rbp-39h] BYREF
  int v25; // [rsp+88h] [rbp-29h]
  int v26[4]; // [rsp+98h] [rbp-19h] BYREF
  const wchar_t *v27; // [rsp+A8h] [rbp-9h]
  __int64 v28; // [rsp+B0h] [rbp-1h]
  _BYTE v29[48]; // [rsp+B8h] [rbp+7h] BYREF
  int v30; // [rsp+118h] [rbp+67h] BYREF

  if ( *((_OWORD *)this + 18) != 0LL && !*((_DWORD *)this + 9) && !*((_DWORD *)this + 64) )
  {
    v5 = (*((_DWORD *)a3 + 10) & 0x10000000) != 0;
    if ( (*((_DWORD *)a3 + 10) & 0x10000000) != 0 )
    {
      v22[1] = (void *)6;
      v22[0] = L"struct";
      v6 = 2;
    }
    else
    {
      v7 = *((unsigned __int16 *)a3 + 23);
      v8 = *((unsigned __int16 *)a3 + 22);
      v22[0] = 0LL;
      v22[1] = 0LL;
      v23 = 0uLL;
      SchemaTypeName = (void *)UtcJsonEtwReader::GetSchemaTypeName(
                                 (_DWORD)this,
                                 (unsigned int)&v23,
                                 (unsigned int)v22,
                                 v8,
                                 v7);
      v22[0] = SchemaTypeName;
      v10 = -1LL;
      do
        ++v10;
      while ( *((_WORD *)SchemaTypeName + v10) );
      v22[1] = (void *)v10;
      v6 = 1;
    }
    v27 = L"dictionary";
    v11 = *((_QWORD *)this + 36);
    v28 = 10LL;
    *(_QWORD *)v26 = 0LL;
    v26[2] = 0;
    if ( v11 )
    {
      v20 = 0LL;
      v21 = 0LL;
      v12 = (void **)(v11 + 8);
      v13 = std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::end((char *)this + 208, v24);
      v14 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>>>::operator-(
              v13,
              v29);
      v15 = 0LL;
      if ( *(_QWORD *)v14 )
        v15 = **(_QWORD **)v14;
      JsonBuilder::AddValue(
        v12,
        &v23,
        0,
        *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8 * (*(_QWORD *)(v14 + 16) & (*(_QWORD *)(v15 + 16) - 1LL))),
        (char **)&v20,
        0xFFu,
        0,
        0LL);
      v16 = *((_DWORD *)a2 + 6);
      v20 = (__int64)L"Name";
      Src = (char *)*((_QWORD *)a2 + 2);
      v21 = 4LL;
      JsonBuilder::AddValue(v12, v24, 0, (__int64)&v23, (char **)&v20, 0xF5u, 2 * v16, Src);
      v21 = 4LL;
      v20 = (__int64)L"Type";
      JsonBuilder::AddValue(v12, v24, 0, (__int64)&v23, (char **)&v20, 0xF5u, 0x14u, (char *)L"dictionary");
      v21 = 7LL;
      v20 = (__int64)L"SubType";
      JsonBuilder::AddValue(v12, v24, 0, (__int64)&v23, (char **)&v20, 0xF5u, 2 * LODWORD(v22[1]), (char *)v22[0]);
      v17 = *((_DWORD *)a2 + 10) & 0xFFFFFFF;
      v21 = 4LL;
      v30 = v17;
      v20 = (__int64)L"Tags";
      JsonBuilder::AddValue(v12, v24, 0, (__int64)&v23, (char **)&v20, 0xF6u, 4u, (char *)&v30);
      if ( v5 )
      {
        v20 = (__int64)L"Fields";
        v21 = 6LL;
        JsonBuilder::AddValue(v12, v26, 0, (__int64)&v23, (char **)&v20, 0xFEu, 0, 0LL);
      }
    }
    v18 = *(_OWORD *)v26;
    Microsoft::Diagnostics::CEventSignatureBuilder::AddWStringView(*((Microsoft::Diagnostics::CEventSignatureBuilder **)this
                                                                   + 37));
    Microsoft::Diagnostics::CEventSignatureBuilder::AddWStringView(*((Microsoft::Diagnostics::CEventSignatureBuilder **)this
                                                                   + 37));
    Microsoft::Diagnostics::CEventSignatureBuilder::AddWStringView(*((Microsoft::Diagnostics::CEventSignatureBuilder **)this
                                                                   + 37));
    Microsoft::Diagnostics::CEventSignatureBuilder::AddUInt32(
      *((Microsoft::Diagnostics::CEventSignatureBuilder **)this + 37),
      *((_DWORD *)a2 + 10) & 0xFFFFFFF);
    v25 = v6;
    *(_OWORD *)v24 = v18;
    std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::push_back((char *)this + 208, v24);
  }
}
