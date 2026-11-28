/*
 * XREFs of ??$Skip@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x18020B27C
 * Callers:
 *     ??$Skip@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18020B058 (--$Skip@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vec_ea_18020B058.c)
 *     ??$Skip@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18020B308 (--$Skip@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialCon_ea_18020B308.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1800DA5E0 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800E6644 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x18020ACDC (--$Skip@URadialControllerTool@Input@Data@Windows@@V-$SimpleProtocolReader@VInputBuffer@bond@@@bo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::Skip<std::vector<Windows::Data::Input::RadialControllerTool>,bond::SimpleProtocolReader<bond::InputBuffer>>(
        __int64 a1)
{
  __int64 v2; // r8
  int v3; // edi
  __int64 result; // rax
  int v5; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_WORD *)(a1 + 40) == 1 )
  {
    v2 = *(unsigned int *)(a1 + 32);
    if ( (unsigned int)(*(_DWORD *)(a1 + 24) - v2) < 4 )
      bond::InputBuffer::EofException((bond::InputBuffer *)a1, 4);
    v3 = *(_DWORD *)(v2 + *(_QWORD *)(a1 + 16));
    result = (unsigned int)(v2 + 4);
    *(_DWORD *)(a1 + 32) = result;
  }
  else
  {
    result = bond::InputBuffer::ReadVariableUnsigned<unsigned int>((bond::InputBuffer *)a1, &v5);
    v3 = v5;
  }
  for ( ; v3; --v3 )
    result = bond::Skip<Windows::Data::Input::RadialControllerTool,bond::SimpleProtocolReader<bond::InputBuffer>>(a1);
  return result;
}
