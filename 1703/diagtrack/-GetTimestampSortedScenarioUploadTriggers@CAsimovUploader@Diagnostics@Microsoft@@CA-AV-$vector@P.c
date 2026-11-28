/*
 * XREFs of ?GetTimestampSortedScenarioUploadTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$vector@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@AEBVCScenarioInst@23@@Z @ 0x1800D514C
 * Callers:
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVCScenarioInst@23@@Z @ 0x1800D5540 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVCScenarioIns.c)
 * Callees:
 *     std::_Sort_unchecked1_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64___int64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D3998 (std--_Sort_unchecked1_Microsoft--Diagnostics--ITriggerInst_____ptr64_____ptr64___int64__lambda_8.c)
 *     ??$emplace_back@PEAVITriggerInst@Diagnostics@Microsoft@@@?$vector@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAPEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x1800D3D3C (--$emplace_back@PEAVITriggerInst@Diagnostics@Microsoft@@@-$vector@PEAVITriggerInst@Diagnostics@M.c)
 *     ?_Reallocate_exactly@?$vector@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800D6164 (-_Reallocate_exactly@-$vector@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerI.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 *__fastcall Microsoft::Diagnostics::CAsimovUploader::GetTimestampSortedScenarioUploadTriggers(
        unsigned __int64 *a1,
        __int64 a2)
{
  __int64 *v4; // r14
  __int64 *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 *v8; // rax
  __int64 *i; // rax
  char *v10; // rdx
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<Microsoft::Diagnostics::ITriggerInst *>::_Reallocate_exactly(a1, a2);
  v4 = *(__int64 **)(*(_QWORD *)(a2 + 40) + 88LL);
  v5 = (__int64 *)*v4;
  while ( v5 != v4 )
  {
    v6 = v5[5];
    v7 = v5[6];
    while ( v6 != v7 )
    {
      if ( *(_BYTE *)(v6 + 16) )
      {
        v12 = *(_QWORD *)v6;
        std::vector<Microsoft::Diagnostics::ITriggerInst *>::emplace_back<Microsoft::Diagnostics::ITriggerInst *>(
          (__int64)a1,
          &v12);
      }
      v6 += 24LL;
    }
    if ( !*((_BYTE *)v5 + 25) )
    {
      v8 = (__int64 *)v5[2];
      if ( *((_BYTE *)v8 + 25) )
      {
        for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        do
        {
          v5 = v8;
          v8 = (__int64 *)*v8;
        }
        while ( !*((_BYTE *)v8 + 25) );
      }
    }
  }
  v10 = (char *)a1[1];
  LOBYTE(v12) = 0;
  std::_Sort_unchecked1_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64___int64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
    *a1,
    v10,
    (__int64)&v10[-*a1] >> 3,
    (__int64)&v12);
  return a1;
}
