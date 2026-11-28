/*
 * XREFs of ?LengthBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z @ 0x1800E7BEC
 * Callers:
 *     ?Begin@?$Marshaler@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXAEBUMetadata@2@@Z @ 0x1800E6208 (-Begin@-$Marshaler@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXAEBUMetadata@2.c)
 *     ??$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActionTriggers@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionTriggers@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionTriggers@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x180200684 (--$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V-$Serializer@V-_ea_180200684.c)
 *     ??$Read@USchema@RadialControllerActions@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActions@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActions@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x18020084C (--$Read@USchema@RadialControllerActions@Input@Data@Windows@@V-$Serializer@V-$Compac_ea_18020084C.c)
 *     ??$Read@USchema@RadialControllerActionsCache@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActionsCache@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionsCache@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionsCache@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x180200AA8 (--$Read@USchema@RadialControllerActionsCache@Input@Data@Windows@@V-$Serializer@V-$C_ea_180200AA8.c)
 *     ??$Read@USchema@RadialControllerTool@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerTool@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerTool@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerTool@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x180200E88 (--$Read@USchema@RadialControllerTool@Input@Data@Windows@@V-$Serializer@V-$CompactBinaryWriter@VO.c)
 * Callees:
 *     ?grow@?$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z @ 0x1800EF7B4 (-grow@-$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z.c)
 */

__int64 __fastcall bond::CompactBinaryWriter<bond::OutputCounter>::LengthBegin(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // eax
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 24);
  v4 = a1 + 296;
  v5 = *(unsigned int *)(a1 + 296);
  if ( v3 >= *(_DWORD *)(a1 + 28) )
  {
    bond::detail::SimpleArray<unsigned int,64>::grow(a1 + 24, v5);
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 288) + 4LL * v3) = v5;
    ++*(_DWORD *)(a1 + 24);
  }
  v6 = *a2;
  if ( *(_DWORD *)v4 >= *(_DWORD *)(v4 + 4) )
    return bond::detail::SimpleArray<unsigned int,64>::grow(v4, v6);
  result = *(_QWORD *)(v4 + 264);
  *(_DWORD *)(result + 4LL * (unsigned int)(*(_DWORD *)v4)++) = v6;
  return result;
}
