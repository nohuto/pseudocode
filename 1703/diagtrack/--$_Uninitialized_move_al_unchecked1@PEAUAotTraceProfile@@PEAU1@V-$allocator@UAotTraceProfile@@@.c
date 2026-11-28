/*
 * XREFs of ??$_Uninitialized_move_al_unchecked1@PEAUAotTraceProfile@@PEAU1@V?$allocator@UAotTraceProfile@@@std@@@std@@YAPEAUAotTraceProfile@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UAotTraceProfile@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180123D68
 * Callers:
 *     ??$emplace_back@UWprDecodedTraceProfile@Diagnostics@Microsoft@@AEA_NAEA_NAEA_N@?$vector@UAotTraceProfile@@V?$allocator@UAotTraceProfile@@@std@@@std@@QEAAX$$QEAUWprDecodedTraceProfile@Diagnostics@Microsoft@@AEA_N11@Z @ 0x180123F40 (--$emplace_back@UWprDecodedTraceProfile@Diagnostics@Microsoft@@AEA_NAEA_NAEA_N@-$vector@UAotTrac.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked1<AotTraceProfile *,AotTraceProfile *,std::allocator<AotTraceProfile>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx
  std::_Ref_count_base **v5; // [rsp+50h] [rbp+18h]
  std::_Ref_count_base **v6; // [rsp+58h] [rbp+20h]

  v5 = (std::_Ref_count_base **)a3;
  v6 = (std::_Ref_count_base **)a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 8;
      do
      {
        if ( a3 )
        {
          *(_QWORD *)a3 = *(_QWORD *)(v3 - 8);
          *(_QWORD *)(a3 + 8) = *(_QWORD *)v3;
          *(_QWORD *)(a3 + 16) = *(_QWORD *)(v3 + 8);
          *(_QWORD *)v3 = 0LL;
          *(_QWORD *)(v3 + 8) = 0LL;
          *(_BYTE *)(a3 + 24) = *(_BYTE *)(v3 + 16);
          *(_BYTE *)(a3 + 25) = *(_BYTE *)(v3 + 17);
          *(_BYTE *)(a3 + 26) = *(_BYTE *)(v3 + 18);
        }
        a3 += 32LL;
        v5 = (std::_Ref_count_base **)a3;
        v3 += 32LL;
      }
      while ( v3 - 8 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<AotTraceProfile>,AotTraceProfile *>(v6, v5);
    throw;
  }
  return a3;
}
