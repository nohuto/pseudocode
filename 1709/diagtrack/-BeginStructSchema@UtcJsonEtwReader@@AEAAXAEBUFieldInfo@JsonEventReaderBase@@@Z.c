/*
 * XREFs of ?BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180139BE8
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18013C030 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801210A4 (-AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1801211C0 (-AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-$ch.c)
 *     ?push_back@?$deque@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@QEAAX$$QEAU?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@2@@Z @ 0x18013CF40 (-push_back@-$deque@U-$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V-$allocator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

void __fastcall UtcJsonEtwReader::BeginStructSchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  __int64 v2; // r8
  char *v5; // rdi
  __int64 ***v6; // rax
  __int64 *****v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 ****v10; // rcx
  __int64 **v11; // rcx
  __int64 v12; // rax
  int v13; // r14d
  __int64 *****v14; // rax
  __int64 ***v15; // rcx
  __int64 v16; // rdx
  __int64 **v17; // rax
  __int64 v18; // r9
  int v19; // ecx
  int v20; // eax
  __int128 v21; // xmm6
  __int64 v22; // [rsp+40h] [rbp-31h]
  _BYTE v23[16]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v24; // [rsp+58h] [rbp-19h] BYREF
  _QWORD v25[2]; // [rsp+68h] [rbp-9h] BYREF
  __int128 v26; // [rsp+78h] [rbp+7h] BYREF
  int v27; // [rsp+88h] [rbp+17h]
  int v28; // [rsp+D8h] [rbp+67h] BYREF

  v2 = *((_QWORD *)this + 37);
  if ( *(_OWORD *)((char *)this + 296) != 0LL && !*((_DWORD *)this + 9) && !*((_DWORD *)this + 66) )
  {
    v5 = (char *)this + 216;
    v6 = 0LL;
    v7 = (__int64 *****)*((_QWORD *)this + 27);
    v8 = *((_QWORD *)v5 + 4);
    v9 = *((_QWORD *)v5 + 3);
    if ( v7 )
    {
      v10 = *v7;
      if ( v10 )
        v6 = *v10;
    }
    if ( v6 && (v11 = *v6) != 0LL && *v11 )
      v12 = **v11;
    else
      v12 = 0LL;
    if ( !*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 8 * ((v8 + v9 - 1) & (*(_QWORD *)(v12 + 16) - 1LL))) + 16LL) )
    {
      v25[1] = 6LL;
      v25[0] = L"struct";
      *(_QWORD *)&v24 = 0LL;
      DWORD2(v24) = 0;
      if ( v2 )
      {
        v24 = 0uLL;
        v13 = v2 + 8;
        v14 = 0LL;
        if ( v5 )
          v14 = *(__int64 ******)v5;
        v15 = 0LL;
        if ( v14 && *v14 )
          v15 = **v14;
        v16 = v8 + v9 - 1;
        if ( v15 && (v17 = *v15) != 0LL && *v17 )
          v18 = **v17;
        else
          v18 = 0LL;
        JsonBuilder::AddValue(
          v13,
          (unsigned int)v23,
          0,
          *(_QWORD *)(*(_QWORD *)(v18 + 8) + 8 * (v16 & (*(_QWORD *)(v18 + 16) - 1LL))),
          (__int64)&v24,
          255,
          0,
          0LL);
        v19 = *((_DWORD *)a2 + 6);
        *(_QWORD *)&v24 = L"Name";
        v22 = *((_QWORD *)a2 + 2);
        *((_QWORD *)&v24 + 1) = 4LL;
        JsonBuilder::AddValue(v13, (unsigned int)&v26, 0, (unsigned int)v23, (__int64)&v24, 245, 2 * v19, v22);
        *((_QWORD *)&v24 + 1) = 4LL;
        *(_QWORD *)&v24 = L"Type";
        JsonBuilder::AddValue(v13, (unsigned int)&v26, 0, (unsigned int)v23, (__int64)&v24, 245, 12, (__int64)L"struct");
        v20 = *((_DWORD *)a2 + 10) & 0xFFFFFFF;
        *((_QWORD *)&v24 + 1) = 4LL;
        v28 = v20;
        *(_QWORD *)&v24 = L"Tags";
        JsonBuilder::AddValue(v13, (unsigned int)&v26, 0, (unsigned int)v23, (__int64)&v24, 246, 4, (__int64)&v28);
        *(_QWORD *)&v24 = L"Fields";
        *((_QWORD *)&v24 + 1) = 6LL;
        JsonBuilder::AddValue(v13, (unsigned int)&v26, 0, (unsigned int)v23, (__int64)&v24, 254, 0, 0LL);
        v21 = v26;
      }
      else
      {
        v21 = v24;
      }
      Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
        *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 38),
        (__int64)a2 + 16);
      Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
        *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 38),
        (__int64)v25);
      Microsoft::Diagnostics::EventSignatureBuilder::AddUInt32(
        *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 38),
        *((_DWORD *)a2 + 10) & 0xFFFFFFF);
      v27 = 0;
      v26 = v21;
      std::deque<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>::push_back(v5, &v26);
    }
  }
}
