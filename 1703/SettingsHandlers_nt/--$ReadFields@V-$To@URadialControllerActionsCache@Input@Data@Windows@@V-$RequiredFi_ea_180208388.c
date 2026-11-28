/*
 * XREFs of ??$ReadFields@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@@Z @ 0x180208388
 * Callers:
 *     ??$Read@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@2@@Z @ 0x18020214C (--$Read@V-$To@URadialControllerActionsCache@Input@Data@Windows@@V-$RequiredFieldVal_ea_18020214C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1800E27C4 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x1800E27F0 (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800E3B18 (--1-$bonded@XAEAV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800E42BC (--1-$value@XAEAV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ??$BasicTypeField@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1801F5760 (--$BasicTypeField@V-$To@URadialControllerActionsCache@Input@Data@Windows@@V-$Requir_ea_1801F5760.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::StaticParser<bond::SimpleProtocolReader<bond::InputBuffer> &>::ReadFields<bond::To<Windows::Data::Input::RadialControllerActionsCache,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionsCache>>>(
        bond::InputBuffer **a1,
        const struct bond::RuntimeSchema *a2,
        __int64 a3)
{
  char v6; // si
  __int64 v7; // r10
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // r8d
  bond::RuntimeSchema *v12; // rdx
  volatile signed __int32 *v13; // rdi
  bond::RuntimeSchema *v14; // rax
  __int64 v16; // [rsp+40h] [rbp-81h]
  bond::InputBuffer *v17; // [rsp+50h] [rbp-71h] BYREF
  __int16 v18; // [rsp+58h] [rbp-69h]
  _BYTE v19[32]; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v20[24]; // [rsp+80h] [rbp-41h] BYREF
  volatile signed __int32 *v21; // [rsp+98h] [rbp-29h]
  _BYTE v22[24]; // [rsp+A0h] [rbp-21h] BYREF
  volatile signed __int32 *v23; // [rsp+B8h] [rbp-9h]
  bond::InputBuffer *v24; // [rsp+C0h] [rbp-1h] BYREF
  _BYTE v25[48]; // [rsp+C8h] [rbp+7h] BYREF

  v6 = 0;
  v7 = 224LL * *(unsigned __int16 *)(*((_QWORD *)a2 + 1) + 4LL);
  v8 = **(_QWORD **)a2;
  v9 = *(_QWORD *)(v7 + v8 + 200);
  v16 = *(_QWORD *)(v7 + v8 + 208);
  while ( v9 != v16 && !v6 )
  {
    v10 = v9;
    v9 += 240LL;
    v11 = *(_DWORD *)(v10 + 192);
    if ( v11 == 10 )
    {
      v12 = bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v20, a2, (const struct bond::FieldDef *)v10);
      v17 = *a1;
      v18 = 1;
      bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v19, v12);
      bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>::~bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>((__int64)&v17);
      v13 = v21;
      goto LABEL_9;
    }
    if ( (unsigned int)(v11 - 11) <= 2 )
    {
      v14 = bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v22, a2, (const struct bond::FieldDef *)v10);
      v24 = *a1;
      bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v25, v14);
      v25[32] = 1;
      v6 = 0;
      bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>((__int64)&v24);
      v13 = v23;
LABEL_9:
      if ( v13 && !_InterlockedDecrement(v13 + 2) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
        if ( !_InterlockedDecrement(v13 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    else
    {
      v6 = bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerActionsCache,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionsCache>>,bond::SimpleProtocolReader<bond::InputBuffer>>(
             *(_WORD *)(v10 + 184),
             (__int64)a2,
             v11,
             a3,
             *a1);
    }
  }
  return v6;
}
