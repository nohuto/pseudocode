/*
 * XREFs of ??$Skip@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18020B058
 * Callers:
 *     ??1?$value@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180214AF4 (--1-$value@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$_ea_180214AF4.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1800DA5E0 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1800DB4D8 (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$SimpleProtocolReader@VI.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800E6644 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ??$Skip@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x18020B27C (--$Skip@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialCon_ea_18020B27C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::Skip<std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>,bond::SimpleProtocolReader<bond::InputBuffer>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // r8
  unsigned int v4; // edi
  __int64 result; // rax
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  try
  {
    if ( *(_WORD *)(a1 + 40) == 1 )
    {
      v3 = *(unsigned int *)(a1 + 32);
      if ( (unsigned int)(*(_DWORD *)(a1 + 24) - v3) < 4 )
        bond::InputBuffer::EofException((bond::InputBuffer *)a1, 4);
      v4 = *(_DWORD *)(v3 + *(_QWORD *)(a1 + 16));
      *(_DWORD *)(a1 + 32) = v3 + 4;
    }
    else
    {
      bond::InputBuffer::ReadVariableUnsigned<unsigned int>((bond::InputBuffer *)a1, &v7);
      v4 = v7;
    }
    while ( 1 )
    {
      result = v4--;
      if ( !(_DWORD)result )
        break;
      bond::SimpleProtocolReader<bond::InputBuffer>::Skip<std::wstring>(a1);
      bond::Skip<std::vector<Windows::Data::Input::RadialControllerTool>,bond::SimpleProtocolReader<bond::InputBuffer>>(a1);
    }
  }
  catch ( ... )
  {
  }
  return result;
}
