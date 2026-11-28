/*
 * XREFs of ??$emplace_back@UWprDecodedTraceProfile@Diagnostics@Microsoft@@AEA_NAEA_NAEA_N@?$vector@UAotTraceProfile@@V?$allocator@UAotTraceProfile@@@std@@@std@@QEAAX$$QEAUWprDecodedTraceProfile@Diagnostics@Microsoft@@AEA_N11@Z @ 0x180123F40
 * Callers:
 *     ?ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180126F20 (-ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsi.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAUAotTraceProfile@@PEAU1@V?$allocator@UAotTraceProfile@@@std@@@std@@YAPEAUAotTraceProfile@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UAotTraceProfile@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180123D68 (--$_Uninitialized_move_al_unchecked1@PEAUAotTraceProfile@@PEAU1@V-$allocator@UAotTraceProfile@@@.c)
 *     ?_Change_array@?$vector@UAotTraceProfile@@V?$allocator@UAotTraceProfile@@@std@@@std@@AEAAXQEAUAotTraceProfile@@_K1@Z @ 0x18012A064 (-_Change_array@-$vector@UAotTraceProfile@@V-$allocator@UAotTraceProfile@@@std@@@std@@AEAAXQEAUAo.c)
 */

__int64 __fastcall std::vector<AotTraceProfile>::emplace_back<Microsoft::Diagnostics::WprDecodedTraceProfile,bool &,bool &,bool &>(
        __int64 *a1,
        _QWORD *a2,
        char *a3,
        char *a4,
        char *a5)
{
  __int64 result; // rax
  __int64 v10; // rbx
  char v11; // r8
  char v12; // dl
  char v13; // cl
  __int64 v14; // rbx
  unsigned __int64 v15; // r12
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rsi
  char *v19; // rax
  char *v20; // r15
  char *v21; // r9
  char v22; // r8
  char v23; // dl
  char v24; // cl
  std::_Ref_count_base *v25; // rcx
  char *v26; // [rsp+38h] [rbp-40h]

  result = a1[2];
  v10 = a1[1];
  if ( result == v10 )
  {
    v14 = (v10 - *a1) >> 5;
    if ( v14 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v15 = v14 + 1;
    v16 = (result - *a1) >> 5;
    v17 = v16 >> 1;
    if ( v16 <= 0x7FFFFFFFFFFFFFFLL - (v16 >> 1) )
    {
      v18 = v17 + v16;
      if ( v17 + v16 < v15 )
        v18 = v14 + 1;
    }
    else
    {
      v18 = v14 + 1;
    }
    v19 = (char *)std::_Allocate(v18, 0x20uLL);
    v20 = v19;
    v26 = v19;
    try
    {
      v21 = &v19[32 * v14];
      if ( v21 )
      {
        v22 = *a5;
        v23 = *a4;
        v24 = *a3;
        *(_QWORD *)v21 = *a2;
        *((_QWORD *)v21 + 1) = a2[1];
        *((_QWORD *)v21 + 2) = a2[2];
        a2[1] = 0LL;
        a2[2] = 0LL;
        v21[24] = v24;
        v21[25] = v23;
        v21[26] = v22;
      }
      std::_Uninitialized_move_al_unchecked1<AotTraceProfile *,AotTraceProfile *,std::allocator<AotTraceProfile>>(
        *a1,
        a1[1],
        (__int64)v19);
    }
    catch ( ... )
    {
      v25 = *(std::_Ref_count_base **)&v26[32 * v14 + 16];
      if ( v25 )
        std::_Ref_count_base::_Decref(v25);
      std::_Deallocate(v26, v18, 0x20uLL);
      throw;
    }
    return std::vector<AotTraceProfile>::_Change_array(a1, v20, v15, v18);
  }
  else
  {
    if ( v10 )
    {
      v11 = *a5;
      v12 = *a4;
      v13 = *a3;
      *(_QWORD *)v10 = *a2;
      *(_QWORD *)(v10 + 8) = a2[1];
      result = a2[2];
      *(_QWORD *)(v10 + 16) = result;
      a2[1] = 0LL;
      a2[2] = 0LL;
      *(_BYTE *)(v10 + 24) = v13;
      *(_BYTE *)(v10 + 25) = v12;
      *(_BYTE *)(v10 + 26) = v11;
    }
    a1[1] += 32LL;
  }
  return result;
}
