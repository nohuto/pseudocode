/*
 * XREFs of ??$ReadFields@V?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@1@@Z @ 0x1803B49F8
 * Callers:
 *     ??$Read@V?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@?$ParserInheritance@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@2@@Z @ 0x1803B0FE4 (--$Read@V-$To@UVoid@bond@@V-$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@-$Parse_ea_1803B0FE4.c)
 * Callees:
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@bond@@V?$JSONReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@@Z @ 0x1803AB9B8 (--$BasicTypeField@V-$To@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@.c)
 *     ??0?$bonded@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@_N@Z @ 0x1803BE860 (--0-$bonded@XAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@AEAV-$CompactBinary.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1803C0054 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x1803C0088 (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1803C13BC (--1-$bonded@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1803C1CB0 (--1-$value@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x1803C240C (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1803C8DF4 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 *     ?ReadFieldEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1803C91D0 (-ReadFieldEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803CB1D8 (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>::ReadFields<bond::To<bond::Void,bond::RequiredFieldValiadator<bond::Void>>>(
        __int64 *a1,
        const struct bond::RuntimeSchema *a2,
        __int64 a3)
{
  __int64 v5; // r9
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  unsigned int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rax
  const struct bond::RuntimeSchema *v15; // rax
  _BYTE v17[16]; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v18[8]; // [rsp+50h] [rbp-9h] BYREF
  __int64 v19; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v20[80]; // [rsp+60h] [rbp+7h] BYREF
  unsigned int v21; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v22; // [rsp+D0h] [rbp+77h] BYREF

  v22 = a3;
  v5 = 224LL * *(unsigned __int16 *)(*((_QWORD *)a2 + 1) + 4LL);
  v6 = **(_QWORD **)a2;
  v7 = *(_QWORD *)(v5 + v6 + 200);
  v8 = *(_QWORD *)(v5 + v6 + 208);
  v9 = *a1;
LABEL_2:
  bond::JSONReader<bond::InputBuffer>::ReadFieldBegin(v9, &v21, &v22);
  v12 = v21;
  while ( v7 != v8 )
  {
    if ( *(_WORD *)(v7 + 184) >= (unsigned __int16)v22 && v21 > 1 )
    {
LABEL_8:
      if ( v7 == v8 || *(_WORD *)(v7 + 184) != (_WORD)v22 )
        goto LABEL_18;
      v13 = v7;
      v7 += 240LL;
      if ( v21 == 10 )
      {
        if ( *(_DWORD *)(v13 + 192) == 10 )
        {
          v14 = bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v17, a2, (const struct bond::FieldDef *)v13);
          bond::bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>::bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>(
            &v19,
            *a1,
            v14,
            0LL);
          bond::bonded<void,bond::JSONReader<bond::InputBuffer> &>::~bonded<void,bond::JSONReader<bond::InputBuffer> &>(&v19);
          goto LABEL_13;
        }
LABEL_18:
        bond::JSONReader<bond::InputBuffer>::SkipType(*a1, v21);
      }
      else if ( v21 - 11 <= 2 )
      {
        if ( *(_DWORD *)(v13 + 192) != v21 )
          goto LABEL_18;
        v15 = (const struct bond::RuntimeSchema *)bond::RuntimeSchema::RuntimeSchema(
                                                    (bond::RuntimeSchema *)v17,
                                                    a2,
                                                    (const struct bond::FieldDef *)v13);
        v19 = *a1;
        bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v20, v15);
        v20[32] = 1;
        bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>::~value<void,bond::JSONReader<bond::InputBuffer> &,void>(&v19);
LABEL_13:
        boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v18);
      }
      else
      {
        bond::detail::BasicTypeField<bond::To<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>>,bond::JSONReader<bond::InputBuffer>>(
          v21,
          v10,
          v21,
          v11,
          *a1);
      }
      bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(*a1);
      v9 = *a1;
      goto LABEL_2;
    }
    v7 += 240LL;
  }
  if ( v21 > 1 )
    goto LABEL_8;
  if ( !*((_BYTE *)a1 + 8) )
  {
    while ( v12 )
    {
      if ( v12 != 1 )
        bond::JSONReader<bond::InputBuffer>::SkipType(*a1, v12);
      bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(*a1);
      bond::JSONReader<bond::InputBuffer>::ReadFieldBegin(*a1, &v21, &v22);
      v12 = v21;
    }
  }
  bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(*a1);
  return 0;
}
