/*
 * XREFs of ?GetTimestampSortedScenarioTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$vector@PEAVITrigger@Diagnostics@Microsoft@@V?$allocator@PEAVITrigger@Diagnostics@Microsoft@@@std@@@std@@AEAVCInFlightScenario@23@@Z @ 0x180086C38
 * Callers:
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180088038 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 * Callees:
 *     ??$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@0_JV_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@Z @ 0x180085B60 (--$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@s.c)
 *     ?_Reallocate@?$vector@_KV?$allocator@_K@std@@@std@@IEAAX_K@Z @ 0x180088AC8 (-_Reallocate@-$vector@_KV-$allocator@_K@std@@@std@@IEAAX_K@Z.c)
 *     ?_Reserve@?$vector@PEAVITrigger@Diagnostics@Microsoft@@V?$allocator@PEAVITrigger@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180088B90 (-_Reserve@-$vector@PEAVITrigger@Diagnostics@Microsoft@@V-$allocator@PEAVITrigger@Diagnostics@Mic.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::GetTimestampSortedScenarioTriggers(__int64 a1, __int64 a2)
{
  __int64 *v4; // r14
  __int64 *v5; // rbx
  __int64 *v6; // rdi
  __int64 *v7; // rsi
  __int64 v8; // rbp
  unsigned __int64 v9; // rax
  __int64 v10; // rbp
  _QWORD *v11; // rdx
  _QWORD *v12; // rax
  __int64 *v13; // rax
  __int64 *i; // rax
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  std::vector<unsigned __int64>::_Reallocate(a1, 4LL);
  v4 = *(__int64 **)(*(_QWORD *)(a2 + 40) + 112LL);
  v5 = (__int64 *)*v4;
  while ( v5 != v4 )
  {
    v6 = (__int64 *)v5[5];
    v7 = (__int64 *)v5[6];
    while ( v6 != v7 )
    {
      v8 = *v6;
      v16 = *v6;
      v9 = *(_QWORD *)(a1 + 8);
      if ( (unsigned __int64)&v16 >= v9 || *(_QWORD *)a1 > (unsigned __int64)&v16 )
      {
        if ( v9 == *(_QWORD *)(a1 + 16) )
          std::vector<Microsoft::Diagnostics::ITrigger *>::_Reserve(a1);
        v12 = *(_QWORD **)(a1 + 8);
        if ( v12 )
          *v12 = v8;
      }
      else
      {
        v10 = ((__int64)&v16 - *(_QWORD *)a1) >> 3;
        if ( v9 == *(_QWORD *)(a1 + 16) )
          std::vector<Microsoft::Diagnostics::ITrigger *>::_Reserve(a1);
        v11 = *(_QWORD **)(a1 + 8);
        if ( v11 )
          *v11 = *(_QWORD *)(*(_QWORD *)a1 + 8 * v10);
      }
      *(_QWORD *)(a1 + 8) += 8LL;
      v6 += 2;
    }
    if ( !*((_BYTE *)v5 + 25) )
    {
      v13 = (__int64 *)v5[2];
      if ( *((_BYTE *)v13 + 25) )
      {
        for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        do
        {
          v5 = v13;
          v13 = (__int64 *)*v13;
        }
        while ( !*((_BYTE *)v13 + 25) );
      }
    }
  }
  std::_Sort<Microsoft::Diagnostics::ITrigger * *,__int64,_lambda_a85777fdc7b8239e5dcb66ebf76445db_>(
    *(char **)a1,
    *(_QWORD *)(a1 + 8),
    (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3,
    0);
  return a1;
}
