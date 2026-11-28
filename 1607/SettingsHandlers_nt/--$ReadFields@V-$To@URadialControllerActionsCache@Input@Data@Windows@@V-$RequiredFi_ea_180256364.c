/*
 * XREFs of ??$ReadFields@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@@Z @ 0x180256364
 * Callers:
 *     ??$Read@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@2@@Z @ 0x18025121C (--$Read@V-$To@URadialControllerActionsCache@Input@Data@Windows@@V-$RequiredFieldVal_ea_18025121C.c)
 * Callees:
 *     ??$BasicTypeField@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@V?$JSONReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@@Z @ 0x180247D2C (--$BasicTypeField@V-$To@URadialControllerActionsCache@Input@Data@Windows@@V-$Requir_ea_180247D2C.c)
 *     ??0?$bonded@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@_N@Z @ 0x18026422C (--0-$bonded@XAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@AEAV-$CompactBinary.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x180265BB0 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x180265BE4 (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802673AC (--1-$bonded@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180267D2C (--1-$value@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18026824C (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x18026D98C (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 *     ?ReadFieldEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x18026DD68 (-ReadFieldEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18026EA0C (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>::ReadFields<bond::To<Windows::Data::Input::RadialControllerActionsCache,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionsCache>>>(
        __int64 *a1,
        const struct bond::RuntimeSchema *a2,
        __int64 a3)
{
  __int64 v6; // r10
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rcx
  unsigned int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rax
  const struct bond::RuntimeSchema *v14; // rax
  __int64 v16; // [rsp+28h] [rbp-39h]
  _BYTE v17[24]; // [rsp+40h] [rbp-21h] BYREF
  _BYTE v18[8]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v19; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v20[80]; // [rsp+68h] [rbp+7h] BYREF
  unsigned __int16 v21; // [rsp+C8h] [rbp+67h] BYREF
  unsigned int v22; // [rsp+D0h] [rbp+6Fh] BYREF

  v6 = 224LL * *(unsigned __int16 *)(*((_QWORD *)a2 + 1) + 4LL);
  v7 = **(_QWORD **)a2;
  v8 = *(_QWORD *)(v6 + v7 + 200);
  v9 = *(_QWORD *)(v6 + v7 + 208);
  v10 = *a1;
LABEL_2:
  bond::JSONReader<bond::InputBuffer>::ReadFieldBegin(v10, &v22, &v21);
  v11 = v22;
  while ( v8 != v9 )
  {
    if ( *(_WORD *)(v8 + 184) >= v21 && v22 > 1 )
    {
LABEL_8:
      if ( v8 == v9 || *(_WORD *)(v8 + 184) != v21 )
        goto LABEL_18;
      v12 = v8;
      v8 += 240LL;
      if ( v22 == 10 )
      {
        if ( *(_DWORD *)(v12 + 192) == 10 )
        {
          v13 = bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v17, a2, (const struct bond::FieldDef *)v12);
          bond::bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>::bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>(
            &v19,
            *a1,
            v13,
            0LL,
            v16);
          bond::bonded<void,bond::JSONReader<bond::InputBuffer> &>::~bonded<void,bond::JSONReader<bond::InputBuffer> &>(&v19);
          goto LABEL_13;
        }
LABEL_18:
        bond::JSONReader<bond::InputBuffer>::SkipType(*a1, v22);
      }
      else if ( v22 - 11 <= 2 )
      {
        if ( *(_DWORD *)(v12 + 192) != v22 )
          goto LABEL_18;
        v14 = (const struct bond::RuntimeSchema *)bond::RuntimeSchema::RuntimeSchema(
                                                    (bond::RuntimeSchema *)v17,
                                                    a2,
                                                    (const struct bond::FieldDef *)v12);
        v19 = *a1;
        bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v20, v14);
        v20[32] = 1;
        bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>::~value<void,bond::JSONReader<bond::InputBuffer> &,void>(&v19);
LABEL_13:
        boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v18);
      }
      else
      {
        bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerActionsCache,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionsCache>>,bond::JSONReader<bond::InputBuffer>>(
          v21,
          v21,
          v22,
          a3,
          *a1);
      }
      bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(*a1);
      v10 = *a1;
      goto LABEL_2;
    }
    v8 += 240LL;
  }
  if ( v22 > 1 )
    goto LABEL_8;
  if ( !*((_BYTE *)a1 + 8) )
  {
    while ( v11 )
    {
      if ( v11 != 1 )
        bond::JSONReader<bond::InputBuffer>::SkipType(*a1, v11);
      bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(*a1);
      bond::JSONReader<bond::InputBuffer>::ReadFieldBegin(*a1, &v22, &v21);
      v11 = v22;
    }
  }
  bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(*a1);
  return 0;
}
