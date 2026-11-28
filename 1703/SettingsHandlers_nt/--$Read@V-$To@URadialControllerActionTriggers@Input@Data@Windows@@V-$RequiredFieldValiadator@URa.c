/*
 * XREFs of ??$Read@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@Z @ 0x180200F78
 * Callers:
 *     ??$Apply@VRuntimeSchema@bond@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@AEBVRuntimeSchema@1@@Z @ 0x1801F42C8 (--$Apply@VRuntimeSchema@bond@@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$Requi.c)
 *     ??$Read@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@Z @ 0x180200F78 (--$Read@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldValiadator@URa.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1800E27C4 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??1?$bonded@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800E3998 (--1-$bonded@XAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ?GetBaseSchema@RuntimeSchema@bond@@QEBA?AV12@XZ @ 0x1800E68AC (-GetBaseSchema@RuntimeSchema@bond@@QEBA-AV12@XZ.c)
 *     ?schema_depth@detail@bond@@YAGAEBVRuntimeSchema@2@@Z @ 0x1800F14FC (-schema_depth@detail@bond@@YAGAEBVRuntimeSchema@2@@Z.c)
 *     ??$Read@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@Z @ 0x180200F78 (--$Read@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldValiadator@URa.c)
 *     ??$ReadFields@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x180206954 (--$ReadFields@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldValiadat.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::detail::ParserInheritance<bond::CompactBinaryReader<bond::InputBuffer> &,bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>>::Read<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
        __int64 *a1,
        const struct bond::RuntimeSchema *a2,
        _WORD *a3)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  char v6; // cl
  char v7; // si
  volatile signed __int32 *v8; // rdi
  const struct bond::RuntimeSchema *BaseSchema; // rax
  volatile signed __int32 *v10; // rdi
  __int64 v12; // [rsp+30h] [rbp-41h] BYREF
  char v13; // [rsp+38h] [rbp-39h]
  __int64 v14; // [rsp+48h] [rbp-29h] BYREF
  __int16 v15; // [rsp+50h] [rbp-21h]
  _BYTE v16[32]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v17[24]; // [rsp+78h] [rbp+7h] BYREF
  volatile signed __int32 *v18; // [rsp+90h] [rbp+1Fh]
  _BYTE v19[24]; // [rsp+98h] [rbp+27h] BYREF
  volatile signed __int32 *v20; // [rsp+B0h] [rbp+3Fh]

  v4 = *a1;
  if ( (unsigned __int16)bond::detail::schema_depth(a2, a2) <= 1u )
  {
    *a3 = -1;
    if ( *(_QWORD *)(224LL * *(unsigned __int16 *)(*((_QWORD *)a2 + 1) + 4LL) + **(_QWORD **)a2 + 192) )
    {
      BaseSchema = (const struct bond::RuntimeSchema *)bond::RuntimeSchema::GetBaseSchema(
                                                         a2,
                                                         (bond::RuntimeSchema *)v19);
      v14 = v4;
      v15 = 257;
      bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v16, BaseSchema);
      bond::bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v14);
      v10 = v20;
      if ( v20 )
      {
        if ( _InterlockedExchangeAdd(v20 + 2, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
          if ( !_InterlockedDecrement(v10 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
    }
    return bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
             a1,
             a2,
             a3);
  }
  else
  {
    v5 = bond::RuntimeSchema::GetBaseSchema(a2, (bond::RuntimeSchema *)v17);
    v6 = *((_BYTE *)a1 + 8);
    v12 = v4;
    v13 = v6;
    v7 = bond::detail::ParserInheritance<bond::CompactBinaryReader<bond::InputBuffer> &,bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>>::Read<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
           &v12,
           v5,
           a3);
    v8 = v18;
    if ( v18 )
    {
      if ( _InterlockedExchangeAdd(v18 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
        if ( !_InterlockedDecrement(v8 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  return v7;
}
