/*
 * XREFs of ??$ReadFields@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802070EC
 * Callers:
 *     ??$Read@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@Z @ 0x180201454 (--$Read@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldV_ea_180201454.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1800E27C4 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x1800E27F0 (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800E3B18 (--1-$bonded@XAEAV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800E42BC (--1-$value@XAEAV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ??$BasicTypeField@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1801F6264 (--$BasicTypeField@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$Requ_ea_1801F6264.c)
 *     ??$Deserialize@V?$vector@HV?$allocator@H@std@@@std@@@?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801F73F8 (--$Deserialize@V-$vector@HV-$allocator@H@std@@@std@@@-$value@XAEAV-$SimpleProtocolReader@VInputB.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall bond::StaticParser<bond::SimpleProtocolReader<bond::InputBuffer> &>::ReadFields<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
        __int64 *a1,
        const struct bond::RuntimeSchema *a2,
        __int64 a3)
{
  char v6; // si
  __int64 v7; // r10
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // rcx
  bond::RuntimeSchema *v12; // rdx
  __int64 v13; // r8
  volatile signed __int32 *v14; // rbx
  bond::RuntimeSchema *v15; // rax
  __int16 v16; // r9
  __int64 v17; // r8
  __int16 v18; // ax
  __int64 v19; // rdx
  __int64 v21; // [rsp+40h] [rbp-81h]
  __int64 v22; // [rsp+48h] [rbp-79h] BYREF
  _BYTE v23[40]; // [rsp+50h] [rbp-71h] BYREF
  __int64 v24; // [rsp+78h] [rbp-49h]
  __int64 v25; // [rsp+80h] [rbp-41h] BYREF
  __int16 v26; // [rsp+88h] [rbp-39h]
  _BYTE v27[32]; // [rsp+90h] [rbp-31h] BYREF
  _BYTE v28[24]; // [rsp+B0h] [rbp-11h] BYREF
  volatile signed __int32 *v29; // [rsp+C8h] [rbp+7h]
  _BYTE v30[24]; // [rsp+D0h] [rbp+Fh] BYREF
  volatile signed __int32 *v31; // [rsp+E8h] [rbp+27h]

  v24 = -2LL;
  v6 = 0;
  v7 = 224LL * *(unsigned __int16 *)(*((_QWORD *)a2 + 1) + 4LL);
  v8 = **(_QWORD **)a2;
  v9 = *(_QWORD *)(v7 + v8 + 200);
  v21 = *(_QWORD *)(v7 + v8 + 208);
  while ( v9 != v21 && !v6 )
  {
    v10 = v9;
    v9 += 240LL;
    v11 = *(unsigned int *)(v10 + 192);
    if ( (_DWORD)v11 == 10 )
    {
      v12 = bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v28, a2, (const struct bond::FieldDef *)v10);
      v25 = *a1;
      v26 = 1;
      bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v27, v12);
      bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>::~bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>((__int64)&v25);
      v14 = v29;
      goto LABEL_16;
    }
    if ( (unsigned int)(v11 - 11) <= 2 )
    {
      v15 = bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v30, a2, (const struct bond::FieldDef *)v10);
      v22 = *a1;
      bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v23, v15);
      v23[32] = 1;
      v18 = *(_WORD *)(v17 + 184);
      if ( v18 == 30 )
      {
        v19 = *(_QWORD *)(a3 + 8) + 48LL;
LABEL_14:
        bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::Deserialize<std::vector<int>>(
          (__int64)&v22,
          v19);
        goto LABEL_15;
      }
      if ( v18 == 20 )
      {
        v19 = *(_QWORD *)(a3 + 8) + 24LL;
        goto LABEL_14;
      }
      if ( v18 == v16 )
      {
        v19 = *(_QWORD *)(a3 + 8);
        goto LABEL_14;
      }
LABEL_15:
      v6 = 0;
      bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>((__int64)&v22);
      v14 = v31;
LABEL_16:
      if ( v14 && !_InterlockedDecrement(v14 + 2) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const struct bond::RuntimeSchema *, __int64, __int64))(*(_QWORD *)v14 + 8LL))(
          v14,
          a2,
          v13,
          10LL);
        if ( !_InterlockedDecrement(v14 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    else
    {
      v6 = bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>,bond::SimpleProtocolReader<bond::InputBuffer>>(
             v11,
             (__int64)a2,
             v11,
             10LL,
             *a1);
    }
  }
  return v6;
}
