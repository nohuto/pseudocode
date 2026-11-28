/*
 * XREFs of ??$ReadFields@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@@Z @ 0x180208BF8
 * Callers:
 *     ??$Read@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@2@@Z @ 0x1802027C8 (--$Read@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValiadator@_ea_1802027C8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1800E27C4 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x1800E27F0 (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800E3B18 (--1-$bonded@XAEAV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800E42BC (--1-$value@XAEAV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ??$BasicTypeField@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1801F5F34 (--$BasicTypeField@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldV_ea_1801F5F34.c)
 *     ??$Read@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@Z @ 0x180201454 (--$Read@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldV_ea_180201454.c)
 *     ??$_SelectProtocolAndApply@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x18020F318 (--$_SelectProtocolAndApply@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$Required.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall bond::StaticParser<bond::SimpleProtocolReader<bond::InputBuffer> &>::ReadFields<bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>>(
        bond::InputBuffer **a1,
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
  volatile signed __int32 *v14; // rbx
  bond::RuntimeSchema *v15; // rax
  __int64 v17; // [rsp+40h] [rbp-C8h]
  bond::InputBuffer *v18; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v19; // [rsp+50h] [rbp-B8h]
  _QWORD v20[4]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v21[3]; // [rsp+78h] [rbp-90h] BYREF
  bond::InputBuffer *v22; // [rsp+90h] [rbp-78h] BYREF
  char v23; // [rsp+98h] [rbp-70h]
  _BYTE v24[24]; // [rsp+A8h] [rbp-60h] BYREF
  volatile signed __int32 *v25; // [rsp+C0h] [rbp-48h]
  _BYTE v26[24]; // [rsp+C8h] [rbp-40h] BYREF
  volatile signed __int32 *v27; // [rsp+E0h] [rbp-28h]
  bond::InputBuffer *v28; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v29[40]; // [rsp+F0h] [rbp-18h] BYREF

  v21[2] = -2LL;
  v6 = 0;
  v7 = 224LL * *(unsigned __int16 *)(*((_QWORD *)a2 + 1) + 4LL);
  v8 = **(_QWORD **)a2;
  v9 = *(_QWORD *)(v7 + v8 + 200);
  v17 = *(_QWORD *)(v7 + v8 + 208);
  while ( v9 != v17 && !v6 )
  {
    v10 = v9;
    v9 += 240LL;
    v11 = *(_DWORD *)(v10 + 192);
    if ( v11 == 10 )
    {
      v12 = bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v24, a2, (const struct bond::FieldDef *)v10);
      v18 = *a1;
      v19 = 1;
      bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v20, v12);
      if ( *(_WORD *)(v13 + 184) == 30 )
      {
        v21[1] = *(_QWORD *)(a3 + 8) + 72LL;
        if ( *(_BYTE *)(v20[1] + 40LL) )
        {
          bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>::_SelectProtocolAndApply<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
            &v18,
            v21);
        }
        else
        {
          LOBYTE(v19) = 0;
          v22 = v18;
          v23 = HIBYTE(v19);
          bond::detail::ParserInheritance<bond::SimpleProtocolReader<bond::InputBuffer> &,bond::StaticParser<bond::SimpleProtocolReader<bond::InputBuffer> &>>::Read<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
            (__int64)&v22,
            (const struct bond::RuntimeSchema *)v20,
            v21);
        }
      }
      v6 = 0;
      bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>::~bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>((__int64)&v18);
      v14 = v25;
LABEL_13:
      if ( v14 && !_InterlockedDecrement(v14 + 2) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
        if ( !_InterlockedDecrement(v14 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    else
    {
      if ( (unsigned int)(v11 - 11) <= 2 )
      {
        v15 = bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v26, a2, (const struct bond::FieldDef *)v10);
        v28 = *a1;
        bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v29, v15);
        v29[32] = 1;
        v6 = 0;
        bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::~value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>((__int64)&v28);
        v14 = v27;
        goto LABEL_13;
      }
      v6 = bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>,bond::SimpleProtocolReader<bond::InputBuffer>>(
             *(_WORD *)(v10 + 184),
             (__int64)a2,
             v11,
             a3,
             *a1);
    }
  }
  return v6;
}
