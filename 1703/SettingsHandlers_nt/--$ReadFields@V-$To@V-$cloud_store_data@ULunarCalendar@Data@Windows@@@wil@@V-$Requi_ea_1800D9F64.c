/*
 * XREFs of ??$ReadFields@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1800D9F64
 * Callers:
 *     ??$Read@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@@?$ParserInheritance@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@2@@Z @ 0x1800D8BE4 (--$Read@V-$To@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V-$RequiredFie_ea_1800D8BE4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@V?$JSONReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@@Z @ 0x1800D5E30 (--$BasicTypeField@V-$To@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V-$R_ea_1800D5E30.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1800E27C4 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x1800E27F0 (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800E3A18 (--1-$bonded@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800E41B4 (--1-$value@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800E8A74 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 *     ?ReadFieldEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1800E8E4C (-ReadFieldEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9E44 (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>::ReadFields<bond::To<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::LunarCalendar>>>>(
        __int64 *a1,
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
  volatile signed __int32 *v13; // r14
  const struct bond::RuntimeSchema *v14; // rax
  __int64 v16; // [rsp+40h] [rbp-81h] BYREF
  __int16 v17; // [rsp+48h] [rbp-79h]
  char v18[32]; // [rsp+50h] [rbp-71h] BYREF
  char v19[24]; // [rsp+70h] [rbp-51h] BYREF
  volatile signed __int32 *v20; // [rsp+88h] [rbp-39h]
  char v21[24]; // [rsp+90h] [rbp-31h] BYREF
  volatile signed __int32 *v22; // [rsp+A8h] [rbp-19h]
  __int64 v23; // [rsp+B0h] [rbp-11h] BYREF
  _BYTE v24[96]; // [rsp+B8h] [rbp-9h] BYREF
  unsigned __int16 v25; // [rsp+128h] [rbp+67h] BYREF
  unsigned int v26; // [rsp+130h] [rbp+6Fh] BYREF

  v6 = 224LL * *(unsigned __int16 *)(*((_QWORD *)a2 + 1) + 4LL);
  v7 = **(_QWORD **)a2;
  v8 = *(_QWORD *)(v6 + v7 + 200);
  v9 = *(_QWORD *)(v6 + v7 + 208);
  bond::JSONReader<bond::InputBuffer>::ReadFieldBegin(*a1, &v26, &v25);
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
          v16 = *a1;
          v17 = 1;
          bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v18, v12);
          bond::bonded<void,bond::JSONReader<bond::InputBuffer> &>::~bonded<void,bond::JSONReader<bond::InputBuffer> &>(&v16);
          v13 = v20;
          goto LABEL_13;
        }
LABEL_21:
        bond::JSONReader<bond::InputBuffer>::SkipType(*a1, v26);
      }
      else if ( v26 - 11 <= 2 )
      {
        if ( *(_DWORD *)(v11 + 192) != v26 )
          goto LABEL_21;
        v14 = (const struct bond::RuntimeSchema *)bond::RuntimeSchema::RuntimeSchema(
                                                    (bond::RuntimeSchema *)v21,
                                                    a2,
                                                    (const struct bond::FieldDef *)v11);
        v23 = *a1;
        bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v24, v14);
        v24[32] = 1;
        bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>::~value<void,bond::JSONReader<bond::InputBuffer> &,void>(&v23);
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
        bond::detail::BasicTypeField<bond::To<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::LunarCalendar>>>,bond::JSONReader<bond::InputBuffer>>(
          v25,
          v25,
          v26,
          a3,
          *a1);
      }
      bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(*a1);
      bond::JSONReader<bond::InputBuffer>::ReadFieldBegin(*a1, &v26, &v25);
      goto LABEL_2;
    }
    v8 += 240LL;
  }
  if ( v26 > 1 )
    goto LABEL_8;
  if ( !*((_BYTE *)a1 + 8) )
  {
    while ( v10 )
    {
      if ( v10 != 1 )
        bond::JSONReader<bond::InputBuffer>::SkipType(*a1, v10);
      bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(*a1);
      bond::JSONReader<bond::InputBuffer>::ReadFieldBegin(*a1, &v26, &v25);
      v10 = v26;
    }
  }
  bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(*a1);
  return 0;
}
