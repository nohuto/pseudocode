/*
 * XREFs of ??$Skip@V?$vector@HV?$allocator@H@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802592C4
 * Callers:
 *     ??$Skip@URadialControllerActions@Input@Data@Windows@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXAEBV?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@@Z @ 0x1802585E8 (--$Skip@URadialControllerActions@Input@Data@Windows@@@-$SimpleProtocolReader@VInputBuffer@bond@@.c)
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x180258C9C (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V-$bonded@URadialControllerActionTrigg.c)
 *     ??1?$value@V?$vector@HV?$allocator@H@std@@@std@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180267CAC (--1-$value@V-$vector@HV-$allocator@H@std@@@std@@AEAV-$SimpleProtocolReader@VInputBuffer@bond@@@b.c)
 * Callees:
 *     ?ReadSize@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@IEAAXAEAI@Z @ 0x18026DDD0 (-ReadSize@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@IEAAXAEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::Skip<std::vector<int>,bond::SimpleProtocolReader<bond::InputBuffer>>(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v4; // ecx
  int v5; // edx
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  try
  {
    result = bond::SimpleProtocolReader<bond::InputBuffer>::ReadSize(a1, &v6);
    v4 = v6;
    if ( (_DWORD)v6 )
    {
      v5 = *(_DWORD *)(a1 + 32);
      do
      {
        --v4;
        result = (unsigned int)(*(_DWORD *)(a1 + 24) - v5);
        if ( (unsigned int)result >= 4 )
          v5 += 4;
      }
      while ( v4 );
      *(_DWORD *)(a1 + 32) = v5;
    }
  }
  catch ( ... )
  {
  }
  return result;
}
