/*
 * XREFs of ??$ReadFields@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z @ 0x1803B3D60
 * Callers:
 *     ??$Read@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@2@@Z @ 0x1803B0A4C (--$Read@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldValiadator@URadialCon.c)
 * Callees:
 *     ??$Apply@VRuntimeSchema@bond@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@AEBVRuntimeSchema@1@@Z @ 0x1803AA538 (--$Apply@VRuntimeSchema@bond@@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$Requi.c)
 *     ??$BasicTypeField@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1803AAFF4 (--$BasicTypeField@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldValiadator@.c)
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1803AC724 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@XAEAV-$CompactBinaryReader.c)
 *     ??0?$bonded@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@_N@Z @ 0x1803BE860 (--0-$bonded@XAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@AEAV-$CompactBinary.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1803C0054 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z @ 0x1803C0088 (--0RuntimeSchema@bond@@QEAA@AEBV01@AEBUFieldDef@1@@Z.c)
 *     ??1?$bonded@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1803C1360 (--1-$bonded@XAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1803C1C50 (--1-$value@XAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x1803C240C (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1803C8D6C (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803CADD8 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ?element_schema@bond@@YA?AVRuntimeSchema@1@AEBV21@@Z @ 0x1803D20A4 (-element_schema@bond@@YA-AVRuntimeSchema@1@AEBV21@@Z.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>>(
        bond::InputBuffer **a1,
        const struct bond::RuntimeSchema *a2,
        __int64 a3)
{
  __int64 v6; // r10
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rdx
  unsigned int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rax
  char v15; // r9
  __int16 v16; // r11
  char v17; // dl
  const struct bond::RuntimeSchema *v18; // rax
  __int16 v19; // r11
  bool v20; // zf
  const struct bond::RuntimeSchema *v21; // rax
  __int64 v22; // r11
  bond::InputBuffer *v24; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v25[8]; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD *v26; // [rsp+40h] [rbp-C0h]
  char v27; // [rsp+58h] [rbp-A8h]
  _BYTE v28[24]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v29[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h]
  _BYTE v31[8]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v32; // [rsp+90h] [rbp-70h]
  bond::InputBuffer *v33; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v34[40]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v35[24]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v36[8]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v37[104]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 v38; // [rsp+160h] [rbp+60h]
  unsigned int v39; // [rsp+168h] [rbp+68h]

  v30 = -2LL;
  v6 = 224LL * *(unsigned __int16 *)(*((_QWORD *)a2 + 1) + 4LL);
  v7 = **(_QWORD **)a2;
  v8 = *(_QWORD *)(v6 + v7 + 200);
  v9 = *(_QWORD *)(v6 + v7 + 208);
  bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*a1);
LABEL_2:
  v11 = v39;
  while ( v8 != v9 )
  {
    if ( *(_WORD *)(v8 + 184) >= v38 && v39 > 1 )
    {
LABEL_8:
      if ( v8 == v9 || *(_WORD *)(v8 + 184) != v38 )
        goto LABEL_24;
      v12 = v8;
      v8 += 240LL;
      if ( v39 == 10 )
      {
        if ( *(_DWORD *)(v12 + 192) == 10 )
        {
          v13 = bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v28, a2, (const struct bond::FieldDef *)v12);
          v14 = bond::bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>::bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>(
                  v37,
                  *a1,
                  v13,
                  0LL);
          if ( v16 == 30 )
          {
            v32 = *(_QWORD *)(a3 + 8) + 32LL;
            *(_BYTE *)(v14 + 8) = v15;
            v17 = *(_BYTE *)(v14 + 9);
            v24 = *(bond::InputBuffer **)v14;
            v25[0] = v17;
            bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::Apply<bond::RuntimeSchema,bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
              (__int64)&v24,
              (__int64)v31,
              v14 + 16);
          }
          bond::bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>(v37);
          goto LABEL_15;
        }
LABEL_24:
        bond::CompactBinaryReader<bond::InputBuffer>::Skip(*a1);
      }
      else if ( v39 - 11 <= 2 )
      {
        if ( *(_DWORD *)(v12 + 192) != v39 )
          goto LABEL_24;
        v18 = (const struct bond::RuntimeSchema *)bond::RuntimeSchema::RuntimeSchema(
                                                    (bond::RuntimeSchema *)v28,
                                                    a2,
                                                    (const struct bond::FieldDef *)v12);
        v24 = *a1;
        bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v25, v18);
        v27 = 1;
        if ( v19 == 10 )
        {
          v20 = *v26 == 11;
          v27 = 0;
          if ( v20 )
          {
            v21 = (const struct bond::RuntimeSchema *)bond::element_schema(v35, v25);
            v33 = v24;
            bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v34, v21);
            v34[32] = 0;
            bond::DeserializeContainer<std::vector<int>,bond::value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::CompactBinaryReader<bond::InputBuffer>>(
              v22,
              (__int64)&v33,
              v24);
            bond::value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>(&v33);
            boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v36);
          }
          else
          {
            bond::CompactBinaryReader<bond::InputBuffer>::Skip(v24);
          }
        }
        bond::value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>(&v24);
LABEL_15:
        boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v29);
      }
      else
      {
        bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>,bond::CompactBinaryReader<bond::InputBuffer>>(
          v38,
          v10,
          v39,
          a3,
          *a1);
      }
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*a1);
      goto LABEL_2;
    }
    v8 += 240LL;
  }
  if ( v39 > 1 )
    goto LABEL_8;
  if ( !*((_BYTE *)a1 + 8) )
  {
    while ( v11 )
    {
      if ( v11 != 1 )
        bond::CompactBinaryReader<bond::InputBuffer>::Skip(*a1);
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*a1);
      v11 = v39;
    }
  }
  return 0;
}
