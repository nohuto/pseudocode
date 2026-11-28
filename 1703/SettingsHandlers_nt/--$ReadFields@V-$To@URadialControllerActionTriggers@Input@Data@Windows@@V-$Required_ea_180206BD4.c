/*
 * XREFs of ??$ReadFields@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x180206BD4
 * Callers:
 *     ??$Read@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@Z @ 0x180201114 (--$Read@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldV_ea_180201114.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1800E27C4 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x1800E27F0 (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800E3A18 (--1-$bonded@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800E41B4 (--1-$value@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800E8A74 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 *     ?ReadFieldEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1800E8E4C (-ReadFieldEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9E44 (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@bond@@V?$JSONReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@@Z @ 0x1801F48A8 (--$BasicTypeField@V-$To@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@.c)
 *     ??$Deserialize@V?$vector@HV?$allocator@H@std@@@std@@@?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801F7238 (--$Deserialize@V-$vector@HV-$allocator@H@std@@@std@@@-$value@XAEAV-$JSONReader@VInputBuffer@bond.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>::ReadFields<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
        __int64 a1,
        const struct bond::RuntimeSchema *a2,
        __int64 a3)
{
  __int64 v6; // r10
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rdx
  int v11; // ecx
  __int64 v12; // r8
  bond::RuntimeSchema *v13; // rax
  volatile signed __int32 *v14; // r14
  bond::RuntimeSchema *v15; // rax
  __int16 v16; // r9
  __int16 v17; // r10
  __int64 v18; // rdx
  __int64 v20; // [rsp+38h] [rbp-89h] BYREF
  _BYTE v21[40]; // [rsp+40h] [rbp-81h] BYREF
  __int64 v22; // [rsp+68h] [rbp-59h]
  __int64 v23; // [rsp+70h] [rbp-51h] BYREF
  __int16 v24; // [rsp+78h] [rbp-49h]
  _BYTE v25[32]; // [rsp+80h] [rbp-41h] BYREF
  _BYTE v26[24]; // [rsp+A0h] [rbp-21h] BYREF
  volatile signed __int32 *v27; // [rsp+B8h] [rbp-9h]
  _BYTE v28[24]; // [rsp+C0h] [rbp-1h] BYREF
  volatile signed __int32 *v29; // [rsp+D8h] [rbp+17h]
  unsigned __int16 v30; // [rsp+128h] [rbp+67h] BYREF
  unsigned int v31; // [rsp+130h] [rbp+6Fh] BYREF

  v22 = -2LL;
  v6 = 224LL * *(unsigned __int16 *)(*((_QWORD *)a2 + 1) + 4LL);
  v7 = **(_QWORD **)a2;
  v8 = *(_QWORD *)(v6 + v7 + 200);
  v9 = *(_QWORD *)(v6 + v7 + 208);
  bond::JSONReader<bond::InputBuffer>::ReadFieldBegin(*(_QWORD *)a1, &v31, &v30);
LABEL_2:
  v11 = v31;
  while ( v8 != v9 )
  {
    if ( *(_WORD *)(v8 + 184) >= v30 && v31 > 1 )
    {
LABEL_8:
      if ( v8 == v9 || *(_WORD *)(v8 + 184) != v30 )
        goto LABEL_28;
      v12 = v8;
      v8 += 240LL;
      if ( v31 == 10 )
      {
        if ( *(_DWORD *)(v12 + 192) == 10 )
        {
          v13 = bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v26, a2, (const struct bond::FieldDef *)v12);
          v23 = *(_QWORD *)a1;
          v24 = 1;
          bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v25, v13);
          bond::bonded<void,bond::JSONReader<bond::InputBuffer> &>::~bonded<void,bond::JSONReader<bond::InputBuffer> &>((__int64)&v23);
          v14 = v27;
          goto LABEL_13;
        }
LABEL_28:
        bond::JSONReader<bond::InputBuffer>::SkipType(*(_QWORD *)a1, v31);
LABEL_29:
        bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(*(_QWORD *)a1);
        bond::JSONReader<bond::InputBuffer>::ReadFieldBegin(*(_QWORD *)a1, &v31, &v30);
        goto LABEL_2;
      }
      if ( v31 - 11 > 2 )
      {
        bond::detail::BasicTypeField<bond::To<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>>,bond::JSONReader<bond::InputBuffer>>(
          v31,
          v10,
          v31,
          v30,
          *(_QWORD *)a1);
        goto LABEL_29;
      }
      if ( *(_DWORD *)(v12 + 192) != v31 )
        goto LABEL_28;
      v15 = bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v28, a2, (const struct bond::FieldDef *)v12);
      v20 = *(_QWORD *)a1;
      bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v21, v15);
      v21[32] = 1;
      if ( v16 == 30 )
      {
        v18 = *(_QWORD *)(a3 + 8) + 48LL;
        goto LABEL_26;
      }
      if ( v16 == 20 )
      {
        v18 = *(_QWORD *)(a3 + 8) + 24LL;
        goto LABEL_26;
      }
      if ( v16 == v17 )
      {
        v18 = *(_QWORD *)(a3 + 8);
LABEL_26:
        bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>::Deserialize<std::vector<int>>((__int64)&v20, v18);
      }
      bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>::~value<void,bond::JSONReader<bond::InputBuffer> &,void>((__int64)&v20);
      v14 = v29;
LABEL_13:
      if ( v14 && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
        if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      goto LABEL_29;
    }
    v8 += 240LL;
  }
  if ( v31 > 1 )
    goto LABEL_8;
  if ( !*(_BYTE *)(a1 + 8) )
  {
    while ( v11 )
    {
      if ( v11 != 1 )
        bond::JSONReader<bond::InputBuffer>::SkipType(*(_QWORD *)a1, v11);
      bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(*(_QWORD *)a1);
      bond::JSONReader<bond::InputBuffer>::ReadFieldBegin(*(_QWORD *)a1, &v31, &v30);
      v11 = v31;
    }
  }
  bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(*(_QWORD *)a1);
  return 0;
}
