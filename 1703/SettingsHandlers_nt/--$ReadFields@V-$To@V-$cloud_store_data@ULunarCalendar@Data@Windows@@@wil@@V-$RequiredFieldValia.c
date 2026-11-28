/*
 * XREFs of ??$ReadFields@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1800D9D34
 * Callers:
 *     ??$Read@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@@?$ParserInheritance@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@2@@Z @ 0x1800D8A48 (--$Read@V-$To@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V-$RequiredFieldValiadator@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1800D5C30 (--$BasicTypeField@V-$To@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V-$RequiredFieldV.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1800E27C4 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x1800E27F0 (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800E3998 (--1-$bonded@XAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800E4130 (--1-$value@XAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800E89F4 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9A4C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<bond::To<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::LunarCalendar>>>>(
        __int64 a1,
        const struct bond::RuntimeSchema *a2,
        __int64 a3)
{
  __int64 v6; // r10
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rdi
  unsigned int v10; // ecx
  __int64 v11; // r8
  const struct bond::RuntimeSchema *v12; // rax
  volatile signed __int32 *v13; // rsi
  const struct bond::RuntimeSchema *v14; // rax
  bond::InputBuffer *v16; // [rsp+40h] [rbp-81h] BYREF
  __int16 v17; // [rsp+48h] [rbp-79h]
  _BYTE v18[32]; // [rsp+50h] [rbp-71h] BYREF
  _BYTE v19[24]; // [rsp+70h] [rbp-51h] BYREF
  volatile signed __int32 *v20; // [rsp+88h] [rbp-39h]
  _BYTE v21[24]; // [rsp+90h] [rbp-31h] BYREF
  volatile signed __int32 *v22; // [rsp+A8h] [rbp-19h]
  bond::InputBuffer *v23; // [rsp+B0h] [rbp-11h] BYREF
  _BYTE v24[96]; // [rsp+B8h] [rbp-9h] BYREF
  unsigned __int16 v25; // [rsp+128h] [rbp+67h]
  unsigned int v26; // [rsp+130h] [rbp+6Fh]

  v6 = 224LL * *(unsigned __int16 *)(*((_QWORD *)a2 + 1) + 4LL);
  v7 = **(_QWORD **)a2;
  v8 = *(_QWORD *)(v6 + v7 + 200);
  v9 = *(_QWORD *)(v6 + v7 + 208);
  bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*(bond::InputBuffer **)a1);
LABEL_2:
  v10 = v26;
  while ( v8 != v9 )
  {
    if ( *(_WORD *)(v8 + 184) >= v25 && v26 > 1 )
    {
LABEL_8:
      if ( v8 == v9 || *(_WORD *)(v8 + 184) != v25 )
        goto LABEL_21;
      v11 = v8;
      v8 += 240LL;
      if ( v26 == 10 )
      {
        if ( *(_DWORD *)(v11 + 192) == 10 )
        {
          v12 = (const struct bond::RuntimeSchema *)bond::RuntimeSchema::RuntimeSchema(
                                                      (bond::RuntimeSchema *)v19,
                                                      a2,
                                                      (const struct bond::FieldDef *)v11);
          v16 = *(bond::InputBuffer **)a1;
          v17 = 1;
          bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v18, v12);
          bond::bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>(&v16);
          v13 = v20;
          goto LABEL_13;
        }
LABEL_21:
        bond::CompactBinaryReader<bond::InputBuffer>::Skip(*(bond::InputBuffer **)a1);
      }
      else if ( v26 - 11 <= 2 )
      {
        if ( *(_DWORD *)(v11 + 192) != v26 )
          goto LABEL_21;
        v14 = (const struct bond::RuntimeSchema *)bond::RuntimeSchema::RuntimeSchema(
                                                    (bond::RuntimeSchema *)v21,
                                                    a2,
                                                    (const struct bond::FieldDef *)v11);
        v23 = *(bond::InputBuffer **)a1;
        bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v24, v14);
        v24[32] = 1;
        bond::value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>(&v23);
        v13 = v22;
LABEL_13:
        if ( v13 && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
          if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
      else
      {
        bond::detail::BasicTypeField<bond::To<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::LunarCalendar>>>,bond::CompactBinaryReader<bond::InputBuffer>>(
          v25,
          v25,
          v26,
          a3,
          *(_QWORD *)a1);
      }
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*(bond::InputBuffer **)a1);
      goto LABEL_2;
    }
    v8 += 240LL;
  }
  if ( v26 > 1 )
    goto LABEL_8;
  if ( !*(_BYTE *)(a1 + 8) )
  {
    while ( v10 )
    {
      if ( v10 != 1 )
        bond::CompactBinaryReader<bond::InputBuffer>::Skip(*(bond::InputBuffer **)a1);
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*(bond::InputBuffer **)a1);
      v10 = v26;
    }
  }
  return 0;
}
