/*
 * XREFs of ??$ReadFields@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@@Z @ 0x180208540
 * Callers:
 *     ??$Read@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@2@@Z @ 0x1802022EC (--$Read@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValiadator@URadialContro.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1800E27C4 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x1800E27F0 (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800E3998 (--1-$bonded@XAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800E4130 (--1-$value@XAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800E89F4 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9A4C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$Apply@VRuntimeSchema@bond@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@AEBVRuntimeSchema@1@@Z @ 0x1801F42C8 (--$Apply@VRuntimeSchema@bond@@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$Requi.c)
 *     ??$BasicTypeField@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1801F58F0 (--$BasicTypeField@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValiadator@URa.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>>(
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
  bond::InputBuffer *v19; // [rsp+30h] [rbp-A9h] BYREF
  __int16 v20; // [rsp+38h] [rbp-A1h]
  _BYTE v21[32]; // [rsp+40h] [rbp-99h] BYREF
  __int64 v22; // [rsp+60h] [rbp-79h]
  char v23[8]; // [rsp+68h] [rbp-71h] BYREF
  __int64 v24; // [rsp+70h] [rbp-69h]
  bond::InputBuffer *v25; // [rsp+78h] [rbp-61h] BYREF
  char v26; // [rsp+80h] [rbp-59h]
  char v27[24]; // [rsp+90h] [rbp-49h] BYREF
  volatile signed __int32 *v28; // [rsp+A8h] [rbp-31h]
  char v29[24]; // [rsp+B0h] [rbp-29h] BYREF
  volatile signed __int32 *v30; // [rsp+C8h] [rbp-11h]
  bond::InputBuffer *v31; // [rsp+D0h] [rbp-9h] BYREF
  _BYTE v32[88]; // [rsp+D8h] [rbp-1h] BYREF
  unsigned __int16 v33; // [rsp+140h] [rbp+67h] BYREF
  unsigned int v34; // [rsp+148h] [rbp+6Fh] BYREF

  v22 = -2LL;
  v6 = 224LL * *(unsigned __int16 *)(*((_QWORD *)a2 + 1) + 4LL);
  v7 = **(_QWORD **)a2;
  v8 = *(_QWORD *)(v6 + v7 + 200);
  v9 = *(_QWORD *)(v6 + v7 + 208);
  v10 = *(bond::InputBuffer **)a1;
LABEL_2:
  bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(v10, (int *)&v34, (unsigned __int8 *)&v33);
  v12 = v34;
  while ( v8 != v9 )
  {
    if ( *(_WORD *)(v8 + 184) >= v33 && v34 > 1 )
    {
LABEL_8:
      if ( v8 != v9 && *(_WORD *)(v8 + 184) == v33 )
      {
        v13 = v8;
        v8 += 240LL;
        if ( v34 == 10 )
        {
          if ( *(_DWORD *)(v13 + 192) == 10 )
          {
            v14 = bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v27, a2, (const struct bond::FieldDef *)v13);
            v19 = *(bond::InputBuffer **)a1;
            v20 = 1;
            bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v21, v14);
            if ( v15 == 30 )
            {
              v24 = *(_QWORD *)(a3 + 8) + 72LL;
              LOBYTE(v20) = 0;
              v25 = v19;
              v26 = HIBYTE(v20);
              bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::Apply<bond::RuntimeSchema,bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
                (__int64)&v25,
                (__int64)v23,
                (__int64)v21);
            }
            bond::bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v19);
            v16 = v28;
LABEL_15:
            if ( v16 && _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
              if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
            }
LABEL_24:
            v10 = *(bond::InputBuffer **)a1;
            goto LABEL_2;
          }
        }
        else
        {
          if ( v34 - 11 > 2 )
          {
            bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>,bond::CompactBinaryReader<bond::InputBuffer>>(
              v33,
              v11,
              v34,
              a3,
              *(bond::InputBuffer **)a1);
            goto LABEL_24;
          }
          if ( *(_DWORD *)(v13 + 192) == v34 )
          {
            v17 = bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v29, a2, (const struct bond::FieldDef *)v13);
            v31 = *(bond::InputBuffer **)a1;
            bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v32, v17);
            v32[32] = 1;
            bond::value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>((__int64)&v31);
            v16 = v30;
            goto LABEL_15;
          }
        }
      }
      bond::CompactBinaryReader<bond::InputBuffer>::Skip(*(bond::InputBuffer **)a1, v34);
      goto LABEL_24;
    }
    v8 += 240LL;
  }
  if ( v34 > 1 )
    goto LABEL_8;
  if ( !*(_BYTE *)(a1 + 8) )
  {
    while ( v12 )
    {
      if ( v12 != 1 )
        bond::CompactBinaryReader<bond::InputBuffer>::Skip(*(bond::InputBuffer **)a1, v12);
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(
        *(bond::InputBuffer **)a1,
        (int *)&v34,
        (unsigned __int8 *)&v33);
      v12 = v34;
    }
  }
  return 0;
}
