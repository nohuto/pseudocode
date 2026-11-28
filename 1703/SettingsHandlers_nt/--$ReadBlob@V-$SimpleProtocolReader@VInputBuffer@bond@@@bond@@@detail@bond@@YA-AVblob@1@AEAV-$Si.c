/*
 * XREFs of ??$ReadBlob@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@detail@bond@@YA?AVblob@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1800D9130
 * Callers:
 *     ??$_SelectProtocolAndApply@V?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@1@@Z @ 0x1800DC4EC (--$_SelectProtocolAndApply@V-$To@UVoid@bond@@V-$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@-.c)
 *     ??$_SelectProtocolAndApply@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x18020F318 (--$_SelectProtocolAndApply@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$Required.c)
 *     ??$_SelectProtocolAndApply@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z @ 0x18020F42C (--$_SelectProtocolAndApply@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldVa.c)
 *     ??$_SelectProtocolAndApply@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@@?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@@Z @ 0x18020F540 (--$_SelectProtocolAndApply@V-$To@URadialControllerActionsCache@Input@Data@Windows@@V-$RequiredFi.c)
 *     ??$_SelectProtocolAndApply@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@@Z @ 0x18020F654 (--$_SelectProtocolAndApply@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValia.c)
 * Callees:
 *     ??4?$shared_ptr@$$CBD@boost@@QEAAAEAV01@AEBV01@@Z @ 0x1800E4C90 (--4-$shared_ptr@$$CBD@boost@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800E6644 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::detail::ReadBlob<bond::SimpleProtocolReader<bond::InputBuffer>>(__int64 a1, __int64 a2)
{
  int v4; // r8d
  __int64 v5; // rbp
  unsigned int v6; // esi
  unsigned int v7; // ebp

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  v4 = *(_DWORD *)(a2 + 24);
  v5 = *(unsigned int *)(a2 + 32);
  if ( (unsigned int)(v4 - v5) < 4 )
    bond::InputBuffer::EofException((bond::InputBuffer *)a2, 4u);
  v6 = *(_DWORD *)(v5 + *(_QWORD *)(a2 + 16));
  v7 = v5 + 4;
  *(_DWORD *)(a2 + 32) = v7;
  if ( v6 > v4 - v7 )
    bond::InputBuffer::EofException((bond::InputBuffer *)a2, v6);
  boost::shared_ptr<char const>::operator=(a1, a2);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16) + v7;
  *(_DWORD *)(a1 + 24) = v6;
  *(_DWORD *)(a2 + 32) += v6;
  return a1;
}
