/*
 * XREFs of ??$ReadFields@V?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@1@@Z @ 0x1800D9514
 * Callers:
 *     ??$Read@V?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@?$ParserInheritance@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@2@@Z @ 0x1800D83F4 (--$Read@V-$To@UVoid@bond@@V-$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@-$ParserInheritance@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1800E27C4 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x1800E27F0 (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800E3998 (--1-$bonded@XAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800E4130 (--1-$value@XAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800E89F4 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9A4C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$BasicTypeField@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1801F6158 (--$BasicTypeField@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$Requ_ea_1801F6158.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<bond::To<bond::Void,bond::RequiredFieldValiadator<bond::Void>>>(
        __int64 a1,
        const struct bond::RuntimeSchema *a2,
        unsigned __int16 a3)
{
  __int64 v5; // r9
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rdi
  int v9; // edx
  int v10; // r9d
  unsigned int v11; // ecx
  __int64 v12; // r8
  const struct bond::RuntimeSchema *v13; // rax
  volatile signed __int32 *v14; // rsi
  const struct bond::RuntimeSchema *v15; // rax
  bond::InputBuffer *v17; // [rsp+38h] [rbp-81h] BYREF
  __int16 v18; // [rsp+40h] [rbp-79h]
  _BYTE v19[32]; // [rsp+48h] [rbp-71h] BYREF
  _BYTE v20[16]; // [rsp+68h] [rbp-51h] BYREF
  volatile signed __int32 *v21; // [rsp+80h] [rbp-39h]
  _BYTE v22[16]; // [rsp+88h] [rbp-31h] BYREF
  volatile signed __int32 *v23; // [rsp+A0h] [rbp-19h]
  bond::InputBuffer *v24; // [rsp+A8h] [rbp-11h] BYREF
  _BYTE v25[96]; // [rsp+B0h] [rbp-9h] BYREF
  unsigned int v26; // [rsp+120h] [rbp+67h]

  v5 = 224LL * *(unsigned __int16 *)(*((_QWORD *)a2 + 1) + 4LL);
  v6 = **(_QWORD **)a2;
  v7 = *(_QWORD *)(v5 + v6 + 200);
  v8 = *(_QWORD *)(v5 + v6 + 208);
  bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*(bond::InputBuffer **)a1);
LABEL_2:
  v11 = v26;
  while ( v7 != v8 )
  {
    if ( *(_WORD *)(v7 + 184) >= a3 && v26 > 1 )
    {
LABEL_8:
      if ( v7 == v8 || *(_WORD *)(v7 + 184) != a3 )
        goto LABEL_21;
      v12 = v7;
      v7 += 240LL;
      if ( v26 == 10 )
      {
        if ( *(_DWORD *)(v12 + 192) == 10 )
        {
          v13 = (const struct bond::RuntimeSchema *)bond::RuntimeSchema::RuntimeSchema(
                                                      (bond::RuntimeSchema *)v20,
                                                      a2,
                                                      (const struct bond::FieldDef *)v12);
          v17 = *(bond::InputBuffer **)a1;
          v18 = 1;
          bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v19, v13);
          bond::bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>(&v17);
          v14 = v21;
          goto LABEL_13;
        }
LABEL_21:
        bond::CompactBinaryReader<bond::InputBuffer>::Skip(*(bond::InputBuffer **)a1);
      }
      else if ( v26 - 11 <= 2 )
      {
        if ( *(_DWORD *)(v12 + 192) != v26 )
          goto LABEL_21;
        v15 = (const struct bond::RuntimeSchema *)bond::RuntimeSchema::RuntimeSchema(
                                                    (bond::RuntimeSchema *)v22,
                                                    a2,
                                                    (const struct bond::FieldDef *)v12);
        v24 = *(bond::InputBuffer **)a1;
        bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v25, v15);
        v25[32] = 1;
        bond::value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>(&v24);
        v14 = v23;
LABEL_13:
        if ( v14 && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
          if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
      else
      {
        bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>,bond::CompactBinaryReader<bond::InputBuffer>>(
          v26,
          v9,
          v26,
          v10,
          *(_QWORD *)a1);
      }
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*(bond::InputBuffer **)a1);
      goto LABEL_2;
    }
    v7 += 240LL;
  }
  if ( v26 > 1 )
    goto LABEL_8;
  if ( !*(_BYTE *)(a1 + 8) )
  {
    while ( v11 )
    {
      if ( v11 != 1 )
        bond::CompactBinaryReader<bond::InputBuffer>::Skip(*(bond::InputBuffer **)a1);
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*(bond::InputBuffer **)a1);
      v11 = v26;
    }
  }
  return 0;
}
