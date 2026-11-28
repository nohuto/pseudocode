/*
 * XREFs of ??$ReadFields@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z @ 0x180207810
 * Callers:
 *     ??$Read@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@2@@Z @ 0x180201934 (--$Read@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldValiadat_ea_180201934.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1800E27C4 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x1800E27F0 (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800E3A98 (--1-$bonded@XAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800E4238 (--1-$value@XAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ?ReadFieldBegin@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800E8DEC (-ReadFieldBegin@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enum.c)
 *     ?SkipMafiaType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@?$MafiaBinaryCommon@X@2@@Z @ 0x1800E9CD8 (-SkipMafiaType@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@-$MafiaBinaryC.c)
 *     ??$BasicTypeField@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1801F4EE8 (--$BasicTypeField@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFie_ea_1801F4EE8.c)
 *     ??$Deserialize@V?$vector@HV?$allocator@H@std@@@std@@@?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801F7318 (--$Deserialize@V-$vector@HV-$allocator@H@std@@@std@@@-$value@XAEAV-$MafiaBinaryReader@VInputBuff.c)
 *     ??$Read@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@Z @ 0x1802012B8 (--$Read@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldV_ea_1802012B8.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall bond::DynamicParser<bond::MafiaBinaryReader<bond::InputBuffer> &>::ReadFields<bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>>(
        __int64 a1,
        const struct bond::RuntimeSchema *a2,
        __int64 a3)
{
  __int64 v6; // r10
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rdi
  bond::InputBuffer *v10; // rcx
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // r8
  bond::RuntimeSchema *v14; // rax
  __int16 v15; // r10
  volatile signed __int32 *v16; // rsi
  bond::RuntimeSchema *v17; // rax
  __int16 v18; // r9
  __int16 v19; // r10
  __int64 v21; // [rsp+30h] [rbp-A9h] BYREF
  __int16 v22; // [rsp+38h] [rbp-A1h]
  _BYTE v23[32]; // [rsp+40h] [rbp-99h] BYREF
  __int64 v24; // [rsp+60h] [rbp-79h]
  __int16 v25; // [rsp+68h] [rbp-71h] BYREF
  __int64 v26; // [rsp+70h] [rbp-69h]
  __int64 v27; // [rsp+78h] [rbp-61h] BYREF
  char v28; // [rsp+80h] [rbp-59h]
  bond::InputBuffer *v29; // [rsp+90h] [rbp-49h] BYREF
  _BYTE v30[40]; // [rsp+98h] [rbp-41h] BYREF
  _BYTE v31[24]; // [rsp+C0h] [rbp-19h] BYREF
  volatile signed __int32 *v32; // [rsp+D8h] [rbp-1h]
  _BYTE v33[24]; // [rsp+E0h] [rbp+7h] BYREF
  volatile signed __int32 *v34; // [rsp+F8h] [rbp+1Fh]
  unsigned __int16 v35; // [rsp+140h] [rbp+67h] BYREF
  unsigned int v36; // [rsp+148h] [rbp+6Fh] BYREF

  v24 = -2LL;
  v6 = 224LL * *(unsigned __int16 *)(*((_QWORD *)a2 + 1) + 4LL);
  v7 = **(_QWORD **)a2;
  v8 = *(_QWORD *)(v6 + v7 + 200);
  v9 = *(_QWORD *)(v6 + v7 + 208);
  v10 = *(bond::InputBuffer **)a1;
LABEL_2:
  bond::MafiaBinaryReader<bond::InputBuffer>::ReadFieldBegin(v10, &v36, &v35);
  v12 = v36;
  while ( v8 != v9 )
  {
    if ( *(_WORD *)(v8 + 184) >= v35 && v36 > 1 )
    {
LABEL_8:
      if ( v8 == v9 || *(_WORD *)(v8 + 184) != v35 )
        goto LABEL_25;
      v13 = v8;
      v8 += 240LL;
      if ( v36 == 10 )
      {
        if ( *(_DWORD *)(v13 + 192) == 10 )
        {
          v14 = bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v31, a2, (const struct bond::FieldDef *)v13);
          v21 = *(_QWORD *)a1;
          v22 = 1;
          bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v23, v14);
          if ( v15 == 30 )
          {
            v26 = *(_QWORD *)(a3 + 8) + 32LL;
            LOBYTE(v22) = 0;
            v27 = v21;
            v28 = HIBYTE(v22);
            bond::detail::ParserInheritance<bond::MafiaBinaryReader<bond::InputBuffer> &,bond::DynamicParser<bond::MafiaBinaryReader<bond::InputBuffer> &>>::Read<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
              &v27,
              (const struct bond::RuntimeSchema *)v23,
              &v25);
          }
          bond::bonded<void,bond::MafiaBinaryReader<bond::InputBuffer> &>::~bonded<void,bond::MafiaBinaryReader<bond::InputBuffer> &>((__int64)&v21);
          v16 = v32;
          goto LABEL_15;
        }
LABEL_25:
        bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(*(bond::InputBuffer **)a1, v36);
      }
      else if ( v36 - 11 <= 2 )
      {
        if ( *(_DWORD *)(v13 + 192) != v36 )
          goto LABEL_25;
        v17 = bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v33, a2, (const struct bond::FieldDef *)v13);
        v29 = *(bond::InputBuffer **)a1;
        bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v30, v17);
        v30[32] = 1;
        if ( v19 == v18 )
          bond::value<void,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::Deserialize<std::vector<int>>(
            (__int64)&v29,
            *(_QWORD *)(a3 + 8));
        bond::value<void,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::~value<void,bond::MafiaBinaryReader<bond::InputBuffer> &,void>((__int64)&v29);
        v16 = v34;
LABEL_15:
        if ( v16 && _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
          if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
      else
      {
        bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>,bond::MafiaBinaryReader<bond::InputBuffer>>(
          v35,
          v11,
          v36,
          a3,
          *(_QWORD *)a1);
      }
      v10 = *(bond::InputBuffer **)a1;
      goto LABEL_2;
    }
    v8 += 240LL;
  }
  if ( v36 > 1 )
    goto LABEL_8;
  if ( !*(_BYTE *)(a1 + 8) )
  {
    while ( v12 )
    {
      if ( v12 != 1 )
        bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(*(bond::InputBuffer **)a1, v12);
      bond::MafiaBinaryReader<bond::InputBuffer>::ReadFieldBegin(*(bond::InputBuffer **)a1, &v36, &v35);
      v12 = v36;
    }
  }
  return 0;
}
