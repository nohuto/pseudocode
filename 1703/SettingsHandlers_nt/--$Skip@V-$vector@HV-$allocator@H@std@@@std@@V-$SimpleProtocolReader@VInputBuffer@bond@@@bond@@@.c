/*
 * XREFs of ??$Skip@V?$vector@HV?$allocator@H@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18020B11C
 * Callers:
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x18020ADA0 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V-$bonded@URadialControllerActionTrigg.c)
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x18020ADF4 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V-$bonded@URadialControllerActions@Inp.c)
 *     ??1?$value@V?$vector@HV?$allocator@H@std@@@std@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180214B0C (--1-$value@V-$vector@HV-$allocator@H@std@@@std@@AEAV-$SimpleProtocolReader@VInputBuffer@bond@@@b.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1800DA5E0 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800E6644 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::Skip<std::vector<int>,bond::SimpleProtocolReader<bond::InputBuffer>>(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  int v4; // edx
  __int64 result; // rax
  int v6; // ecx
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
      result = (unsigned int)(v3 + 4);
      *(_DWORD *)(a1 + 32) = result;
    }
    else
    {
      result = bond::InputBuffer::ReadVariableUnsigned<unsigned int>((bond::InputBuffer *)a1, &v7);
      v4 = v7;
    }
    if ( v4 )
    {
      v6 = *(_DWORD *)(a1 + 32);
      do
      {
        --v4;
        result = (unsigned int)(*(_DWORD *)(a1 + 24) - v6);
        if ( (unsigned int)result >= 4 )
          v6 += 4;
      }
      while ( v4 );
      *(_DWORD *)(a1 + 32) = v6;
    }
  }
  catch ( ... )
  {
  }
  return result;
}
