/*
 * XREFs of ?GetTimestampSortedScenarioTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$vector@PEAVITrigger@Diagnostics@Microsoft@@V?$allocator@PEAVITrigger@Diagnostics@Microsoft@@@std@@@std@@AEAVCInFlightScenario@23@@Z @ 0x180064AA4
 * Callers:
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180065570 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 * Callees:
 *     ?_Reallocate@?$vector@PEAXV?$allocator@PEAX@std@@@std@@IEAAX_K@Z @ 0x1800089CC (-_Reallocate@-$vector@PEAXV-$allocator@PEAX@std@@@std@@IEAAX_K@Z.c)
 *     ??$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@0_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@Z @ 0x1800664C4 (--$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@s.c)
 *     ?_Reserve@?$vector@PEAVITrigger@Diagnostics@Microsoft@@V?$allocator@PEAVITrigger@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800D26C8 (-_Reserve@-$vector@PEAVITrigger@Diagnostics@Microsoft@@V-$allocator@PEAVITrigger@Diagnostics@Mic.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CAsimovUploader::GetTimestampSortedScenarioTriggers(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 *v5; // r14
  __int64 *v6; // rbx
  __int64 *v7; // rdi
  __int64 *v8; // rsi
  __int64 v9; // rbp
  unsigned __int64 v10; // rax
  _QWORD *v11; // rax
  __int64 *v12; // rax
  __int64 *i; // rax
  __int64 v15; // rbp
  _QWORD *v16; // rdx
  char v17; // [rsp+60h] [rbp+8h]
  __int64 v18; // [rsp+70h] [rbp+18h] BYREF

  v17 = (char)a1;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<void *>::_Reallocate((__int64)a1, 4uLL);
  v5 = *(__int64 **)(*(_QWORD *)(a2 + 32) + 112LL);
  v6 = (__int64 *)*v5;
  while ( v6 != v5 )
  {
    v7 = (__int64 *)v6[5];
    v8 = (__int64 *)v6[6];
    while ( v7 != v8 )
    {
      v9 = *v7;
      v18 = *v7;
      v10 = a1[1];
      if ( (unsigned __int64)&v18 < v10 && *a1 <= (unsigned __int64)&v18 )
      {
        v15 = ((__int64)&v18 - *a1) >> 3;
        if ( v10 == a1[2] )
          std::vector<Microsoft::Diagnostics::ITrigger *>::_Reserve(a1);
        v16 = (_QWORD *)a1[1];
        if ( v16 )
          *v16 = *(_QWORD *)(*a1 + 8 * v15);
      }
      else
      {
        if ( v10 == a1[2] )
          std::vector<Microsoft::Diagnostics::ITrigger *>::_Reserve(a1);
        v11 = (_QWORD *)a1[1];
        if ( v11 )
          *v11 = v9;
      }
      a1[1] += 8LL;
      v7 += 2;
    }
    if ( !*((_BYTE *)v6 + 25) )
    {
      v12 = (__int64 *)v6[2];
      if ( *((_BYTE *)v12 + 25) )
      {
        for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v6 = i;
        v6 = i;
      }
      else
      {
        do
        {
          v6 = v12;
          v12 = (__int64 *)*v12;
        }
        while ( !*((_BYTE *)v12 + 25) );
      }
    }
  }
  LOBYTE(v4) = v17;
  std::_Sort<Microsoft::Diagnostics::ITrigger * *,__int64,_lambda_a70cd1a0abbafc5a130b4be2d9064039_>(
    *a1,
    a1[1],
    (__int64)(a1[1] - *a1) >> 3,
    v4,
    1,
    -2LL);
  return a1;
}
