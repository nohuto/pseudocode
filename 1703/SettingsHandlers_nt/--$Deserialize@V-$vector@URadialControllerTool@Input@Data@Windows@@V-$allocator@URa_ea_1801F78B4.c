/*
 * XREFs of ??$Deserialize@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1801F78B4
 * Callers:
 *     ??$DeserializeMapElements@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@4@@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1801FA62C (--$DeserializeMapElements@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocato_ea_1801FA62C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0RuntimeSchema@bond@@QEAA@AEBV01@@Z @ 0x1800E27C4 (--0RuntimeSchema@bond@@QEAA@AEBV01@@Z.c)
 *     ??1?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800E4238 (--1-$value@XAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ?SkipMafiaType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@?$MafiaBinaryCommon@X@2@@Z @ 0x1800E9CD8 (-SkipMafiaType@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@-$MafiaBinaryC.c)
 *     ?element_schema@bond@@YA?AVRuntimeSchema@1@AEBV21@@Z @ 0x1800EEDB0 (-element_schema@bond@@YA-AVRuntimeSchema@1@AEBV21@@Z.c)
 *     ??$DeserializeContainer@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1801F837C (--$DeserializeContainer@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allo_ea_1801F837C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall bond::value<void,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::Deserialize<std::vector<Windows::Data::Input::RadialControllerTool>>(
        __int64 a1,
        __int64 a2)
{
  int *v3; // rax
  bool v4; // zf
  const struct bond::RuntimeSchema *v5; // rax
  __int64 *v6; // r11
  _QWORD *v7; // r11
  __int64 result; // rax
  volatile signed __int32 *v9; // rbx
  _BYTE v10[24]; // [rsp+28h] [rbp-60h] BYREF
  volatile signed __int32 *v11; // [rsp+40h] [rbp-48h]
  __int64 v12; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v13[56]; // [rsp+50h] [rbp-38h] BYREF

  v3 = *(int **)(a1 + 16);
  v4 = *v3 == 11;
  *(_BYTE *)(a1 + 40) = 0;
  if ( !v4 )
    return bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(*(bond::InputBuffer **)a1, *v3);
  v5 = (const struct bond::RuntimeSchema *)bond::element_schema(
                                             (bond::RuntimeSchema *)v10,
                                             (const struct bond::RuntimeSchema *)(a1 + 8));
  v12 = *v6;
  bond::RuntimeSchema::RuntimeSchema((bond::RuntimeSchema *)v13, v5);
  v13[32] = 0;
  bond::DeserializeContainer<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<void,bond::MafiaBinaryReader<bond::InputBuffer> &,void>,bond::MafiaBinaryReader<bond::InputBuffer>>(
    a2,
    &v12,
    *v7);
  result = bond::value<void,bond::MafiaBinaryReader<bond::InputBuffer> &,void>::~value<void,bond::MafiaBinaryReader<bond::InputBuffer> &,void>((__int64)&v12);
  v9 = v11;
  if ( v11 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
      result = (unsigned int)_InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return result;
}
