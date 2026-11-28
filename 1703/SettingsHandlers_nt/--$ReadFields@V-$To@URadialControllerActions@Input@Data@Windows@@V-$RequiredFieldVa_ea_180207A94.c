/*
 * XREFs of ??$ReadFields@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z @ 0x180207A94
 * Callers:
 *     ??$Read@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@2@@Z @ 0x180201AD0 (--$Read@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldValiadat_ea_180201AD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1800E27C4 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x1800E27F0 (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800E3B18 (--1-$bonded@XAEAV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800E42BC (--1-$value@XAEAV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ??$BasicTypeField@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1801F50FC (--$BasicTypeField@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFie_ea_1801F50FC.c)
 *     ??$Deserialize@V?$vector@HV?$allocator@H@std@@@std@@@?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801F73F8 (--$Deserialize@V-$vector@HV-$allocator@H@std@@@std@@@-$value@XAEAV-$SimpleProtocolReader@VInputB.c)
 *     ??$Read@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@Z @ 0x180201454 (--$Read@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldV_ea_180201454.c)
 *     ??$_SelectProtocolAndApply@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x18020F318 (--$_SelectProtocolAndApply@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$Required.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall bond::StaticParser<bond::SimpleProtocolReader<bond::InputBuffer> &>::ReadFields<bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>>(
        __int64 *a1,
        const struct bond::RuntimeSchema *a2,
        __int64 a3)
{
  char v6; // si
  __int64 v7; // r10
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // r10
  int v11; // r8d
  bond::RuntimeSchema *v12; // rdx
  __int64 v13; // r10
  __int64 v14; // r8
  volatile signed __int32 *v15; // rbx
  bond::RuntimeSchema *v16; // rax
  __int64 v17; // r10
  __int16 v18; // r9
  __int64 v20; // [rsp+40h] [rbp-C8h]
  __int64 v21; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v22; // [rsp+50h] [rbp-B8h]
  _QWORD v23[4]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v24[3]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v25; // [rsp+90h] [rbp-78h] BYREF
  char v26; // [rsp+98h] [rbp-70h]
  __int64 v27; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v28[40]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v29[24]; // [rsp+D8h] [rbp-30h] BYREF
  volatile signed __int32 *v30; // [rsp+F0h] [rbp-18h]
  _BYTE v31[24]; // [rsp+F8h] [rbp-10h] BYREF
  volatile signed __int32 *v32; // [rsp+110h] [rbp+8h]

  v24[2] = -2LL;
  v6 = 0;
  v7 = 224LL * *(unsigned __int16 *)(*((_QWORD *)a2 + 1) + 4LL);
  v8 = **(_QWORD **)a2;
  v9 = *(_QWORD *)(v7 + v8 + 200);
  v20 = *(_QWORD *)(v7 + v8 + 208);
  while ( v9 != v20 && !v6 )
  {
    v10 = v9;
    v9 += 240LL;
    v11 = *(_DWORD *)(v10 + 192);
    if ( v11 == 10 )
    {
      v12 = bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v29, a2, (const struct bond::FieldDef *)v10);
      v21 = *a1;
      v22 = 1;
      bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v23, v12);
      if ( *(_WORD *)(v13 + 184) == 30 )
      {
        v24[1] = *(_QWORD *)(a3 + 8) + 32LL;
        if ( *(_BYTE *)(v23[1] + 40LL) )
        {
          bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>::_SelectProtocolAndApply<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
            &v21,
            v24);
        }
        else
        {
          LOBYTE(v22) = 0;
          v25 = v21;
          v26 = HIBYTE(v22);
          bond::detail::ParserInheritance<bond::SimpleProtocolReader<bond::InputBuffer> &,bond::StaticParser<bond::SimpleProtocolReader<bond::InputBuffer> &>>::Read<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
            (__int64)&v25,
            (const struct bond::RuntimeSchema *)v23,
            v24);
        }
      }
      v6 = 0;
      bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>::~bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>((__int64)&v21);
      v15 = v30;
      goto LABEL_15;
    }
    if ( (unsigned int)(v11 - 11) <= 2 )
    {
      v16 = bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v31, a2, (const struct bond::FieldDef *)v10);
      v27 = *a1;
      bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v28, v16);
      v28[32] = 1;
      if ( *(_WORD *)(v17 + 184) == v18 )
        bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::Deserialize<std::vector<int>>(
          (__int64)&v27,
          *(_QWORD *)(a3 + 8));
      v6 = 0;
      bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>((__int64)&v27);
      v15 = v32;
LABEL_15:
      if ( v15 && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const struct bond::RuntimeSchema *, __int64, __int64))(*(_QWORD *)v15 + 8LL))(
          v15,
          a2,
          v14,
          10LL);
        if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    else
    {
      v6 = bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>,bond::SimpleProtocolReader<bond::InputBuffer>>(
             *(_WORD *)(v10 + 184),
             (__int64)a2,
             v11,
             a3,
             *a1);
    }
  }
  return v6;
}
