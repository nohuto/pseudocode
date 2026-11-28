/*
 * XREFs of ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004EAE4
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

void __fastcall UtcJsonEtwReader::BeginArraySchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  bool v4; // si
  int v5; // r14d
  int v6; // eax
  int v7; // r9d
  void *SchemaTypeName; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  void **v11; // r15
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r9
  int v15; // ecx
  int v16; // eax
  __int128 v17; // xmm6
  char *Src; // [rsp+40h] [rbp-71h]
  __int64 v19; // [rsp+48h] [rbp-69h] BYREF
  __int64 v20; // [rsp+50h] [rbp-61h]
  void *v21[2]; // [rsp+58h] [rbp-59h] BYREF
  __int128 v22; // [rsp+68h] [rbp-49h] BYREF
  int v23[4]; // [rsp+78h] [rbp-39h] BYREF
  int v24; // [rsp+88h] [rbp-29h]
  int v25[4]; // [rsp+98h] [rbp-19h] BYREF
  const wchar_t *v26; // [rsp+A8h] [rbp-9h]
  __int64 v27; // [rsp+B0h] [rbp-1h]
  _BYTE v28[48]; // [rsp+B8h] [rbp+7h] BYREF
  int v29; // [rsp+118h] [rbp+67h] BYREF

  if ( *((_OWORD *)this + 18) != 0LL && !*((_DWORD *)this + 9) && !*((_DWORD *)this + 64) )
  {
    v4 = (*((_DWORD *)a2 + 10) & 0x10000000) != 0;
    if ( (*((_DWORD *)a2 + 10) & 0x10000000) != 0 )
    {
      v21[1] = (void *)6;
      v21[0] = L"struct";
      v5 = 2;
    }
    else
    {
      v6 = *((unsigned __int16 *)a2 + 23);
      v7 = *((unsigned __int16 *)a2 + 22);
      v21[0] = 0LL;
      v21[1] = 0LL;
      v22 = 0uLL;
      SchemaTypeName = (void *)UtcJsonEtwReader::GetSchemaTypeName(
                                 (_DWORD)this,
                                 (unsigned int)&v22,
                                 (unsigned int)v21,
                                 v7,
                                 v6);
      v21[0] = SchemaTypeName;
      v9 = -1LL;
      do
        ++v9;
      while ( *((_WORD *)SchemaTypeName + v9) );
      v21[1] = (void *)v9;
      v5 = 1;
    }
    v26 = L"array";
    v10 = *((_QWORD *)this + 36);
    v27 = 5LL;
    *(_QWORD *)v25 = 0LL;
    v25[2] = 0;
    if ( v10 )
    {
      v19 = 0LL;
      v20 = 0LL;
      v11 = (void **)(v10 + 8);
      v12 = std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::end((char *)this + 208, v23);
      v13 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>>>::operator-(
              v12,
              v28);
      v14 = 0LL;
      if ( *(_QWORD *)v13 )
        v14 = **(_QWORD **)v13;
      JsonBuilder::AddValue(
        v11,
        &v22,
        0,
        *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8 * (*(_QWORD *)(v13 + 16) & (*(_QWORD *)(v14 + 16) - 1LL))),
        (char **)&v19,
        0xFFu,
        0,
        0LL);
      v15 = *((_DWORD *)a2 + 6);
      v19 = (__int64)L"Name";
      Src = (char *)*((_QWORD *)a2 + 2);
      v20 = 4LL;
      JsonBuilder::AddValue(v11, v23, 0, (__int64)&v22, (char **)&v19, 0xF5u, 2 * v15, Src);
      v20 = 4LL;
      v19 = (__int64)L"Type";
      JsonBuilder::AddValue(v11, v23, 0, (__int64)&v22, (char **)&v19, 0xF5u, 0xAu, (char *)L"array");
      v20 = 7LL;
      v19 = (__int64)L"SubType";
      JsonBuilder::AddValue(v11, v23, 0, (__int64)&v22, (char **)&v19, 0xF5u, 2 * LODWORD(v21[1]), (char *)v21[0]);
      v16 = *((_DWORD *)a2 + 10) & 0xFFFFFFF;
      v20 = 4LL;
      v29 = v16;
      v19 = (__int64)L"Tags";
      JsonBuilder::AddValue(v11, v23, 0, (__int64)&v22, (char **)&v19, 0xF6u, 4u, (char *)&v29);
      if ( v4 )
      {
        v19 = (__int64)L"Fields";
        v20 = 6LL;
        JsonBuilder::AddValue(v11, v25, 0, (__int64)&v22, (char **)&v19, 0xFEu, 0, 0LL);
      }
    }
    v17 = *(_OWORD *)v25;
    Microsoft::Diagnostics::CEventSignatureBuilder::AddWStringView(*((Microsoft::Diagnostics::CEventSignatureBuilder **)this
                                                                   + 37));
    Microsoft::Diagnostics::CEventSignatureBuilder::AddWStringView(*((Microsoft::Diagnostics::CEventSignatureBuilder **)this
                                                                   + 37));
    Microsoft::Diagnostics::CEventSignatureBuilder::AddWStringView(*((Microsoft::Diagnostics::CEventSignatureBuilder **)this
                                                                   + 37));
    Microsoft::Diagnostics::CEventSignatureBuilder::AddUInt32(
      *((Microsoft::Diagnostics::CEventSignatureBuilder **)this + 37),
      *((_DWORD *)a2 + 10) & 0xFFFFFFF);
    v24 = v5;
    *(_OWORD *)v23 = v17;
    std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::push_back((char *)this + 208, v23);
  }
}
