/*
 * XREFs of ??$ReadFields@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@@Z @ 0x18020879C
 * Callers:
 *     ??$Read@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@2@@Z @ 0x180202488 (--$Read@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValiadator@_ea_180202488.c)
 * Callees:
 *     ??0?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@AEAV?$JSONReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@_N@Z @ 0x1800E111C (--0-$bonded@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@AEAV-$JSONReader@VInputBuffe.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1800E27C4 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x1800E27F0 (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800E3A18 (--1-$bonded@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800E41B4 (--1-$value@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ??1RuntimeSchema@bond@@QEAA@XZ @ 0x1800E4760 (--1RuntimeSchema@bond@@QEAA@XZ.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800E8A74 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 *     ?ReadFieldEnd@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1800E8E4C (-ReadFieldEnd@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXXZ.c)
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9E44 (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 *     ??$AssignToVar@URadialControllerActionTriggers@Input@Data@Windows@@V?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@@To@detail@bond@@IEBAXAEAURadialControllerActionTriggers@Input@Data@Windows@@AEBV?$bonded@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@@2@@Z @ 0x1801F4820 (--$AssignToVar@URadialControllerActionTriggers@Input@Data@Windows@@V-$bonded@XAEAV-$JSONReader@V.c)
 *     ??$BasicTypeField@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@V?$JSONReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@@Z @ 0x1801F5B00 (--$BasicTypeField@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldV_ea_1801F5B00.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>::ReadFields<bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>>(
        __int64 a1,
        const struct bond::RuntimeSchema *a2,
        __int64 a3)
{
  __int64 v6; // r10
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // r8
  bond::RuntimeSchema *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int16 v17; // r11
  bond::RuntimeSchema *v18; // rax
  _BYTE v20[32]; // [rsp+40h] [rbp-21h] BYREF
  __int64 v21; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v22[80]; // [rsp+68h] [rbp+7h] BYREF
  unsigned __int16 v23; // [rsp+C8h] [rbp+67h] BYREF
  unsigned int v24; // [rsp+D0h] [rbp+6Fh] BYREF

  v6 = 224LL * *(unsigned __int16 *)(*((_QWORD *)a2 + 1) + 4LL);
  v7 = **(_QWORD **)a2;
  v8 = *(_QWORD *)(v6 + v7 + 200);
  v9 = *(_QWORD *)(v6 + v7 + 208);
  v10 = *(_QWORD *)a1;
LABEL_2:
  bond::JSONReader<bond::InputBuffer>::ReadFieldBegin(v10, &v24, &v23);
  v12 = v24;
  while ( v8 != v9 )
  {
    if ( *(_WORD *)(v8 + 184) >= v23 && v24 > 1 )
    {
LABEL_8:
      if ( v8 != v9 && *(_WORD *)(v8 + 184) == v23 )
      {
        v13 = v8;
        v8 += 240LL;
        if ( v24 == 10 )
        {
          if ( *(_DWORD *)(v13 + 192) == 10 )
          {
            v14 = bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v20, a2, (const struct bond::FieldDef *)v13);
            v15 = bond::bonded<void,bond::JSONReader<bond::InputBuffer> &>::bonded<void,bond::JSONReader<bond::InputBuffer> &>(
                    (__int64)&v21,
                    *(_QWORD *)a1,
                    v14,
                    0);
            if ( v17 == 30 )
              bond::detail::To::AssignToVar<Windows::Data::Input::RadialControllerActionTriggers,bond::bonded<void,bond::JSONReader<bond::InputBuffer> &>>(
                v16,
                *(_QWORD *)(a3 + 8) + 72LL,
                v15);
            bond::bonded<void,bond::JSONReader<bond::InputBuffer> &>::~bonded<void,bond::JSONReader<bond::InputBuffer> &>((__int64)&v21);
LABEL_15:
            bond::RuntimeSchema::~RuntimeSchema((bond::RuntimeSchema *)v20);
LABEL_21:
            bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(*(_QWORD *)a1);
            v10 = *(_QWORD *)a1;
            goto LABEL_2;
          }
        }
        else
        {
          if ( v24 - 11 > 2 )
          {
            bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>,bond::JSONReader<bond::InputBuffer>>(
              v23,
              v11,
              v24,
              a3,
              *(_QWORD *)a1);
            goto LABEL_21;
          }
          if ( *(_DWORD *)(v13 + 192) == v24 )
          {
            v18 = bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v20, a2, (const struct bond::FieldDef *)v13);
            v21 = *(_QWORD *)a1;
            bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v22, v18);
            v22[32] = 1;
            bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>::~value<void,bond::JSONReader<bond::InputBuffer> &,void>((__int64)&v21);
            goto LABEL_15;
          }
        }
      }
      bond::JSONReader<bond::InputBuffer>::SkipType(*(_QWORD *)a1, v24);
      goto LABEL_21;
    }
    v8 += 240LL;
  }
  if ( v24 > 1 )
    goto LABEL_8;
  if ( !*(_BYTE *)(a1 + 8) )
  {
    while ( v12 )
    {
      if ( v12 != 1 )
        bond::JSONReader<bond::InputBuffer>::SkipType(*(_QWORD *)a1, v12);
      bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(*(_QWORD *)a1);
      bond::JSONReader<bond::InputBuffer>::ReadFieldBegin(*(_QWORD *)a1, &v24, &v23);
      v12 = v24;
    }
  }
  bond::JSONReader<bond::InputBuffer>::ReadFieldEnd(*(_QWORD *)a1);
  return 0;
}
