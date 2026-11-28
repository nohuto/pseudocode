/*
 * XREFs of ??$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@0_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@Z @ 0x1800664C4
 * Callers:
 *     ?GetTimestampSortedScenarioTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$vector@PEAVITrigger@Diagnostics@Microsoft@@V?$allocator@PEAVITrigger@Diagnostics@Microsoft@@@std@@@std@@AEAVCInFlightScenario@23@@Z @ 0x180064AA4 (-GetTimestampSortedScenarioTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$vector@PEAVITr.c)
 *     ??$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@0_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@Z @ 0x1800664C4 (--$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@s.c)
 * Callees:
 *     ??$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@0_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@Z @ 0x1800664C4 (--$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@s.c)
 *     ??$_Insertion_sort1@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@PEAV123@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@0V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@0@Z @ 0x18006651C (--$_Insertion_sort1@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a70cd1a0abbafc5a130b4be2d906.c)
 *     ??$_Adjust_heap@PEAPEAVITrigger@Diagnostics@Microsoft@@_JPEAV123@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@_J1$$QEAPEAV123@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@Z @ 0x1800D0B70 (--$_Adjust_heap@PEAPEAVITrigger@Diagnostics@Microsoft@@_JPEAV123@V_lambda_a70cd1a0abbafc5a130b4b.c)
 *     ??$_Make_heap@PEAPEAVITrigger@Diagnostics@Microsoft@@_JPEAV123@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@0V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@PEA_J0@Z @ 0x1800D0C20 (--$_Make_heap@PEAPEAVITrigger@Diagnostics@Microsoft@@_JPEAV123@V_lambda_a70cd1a0abbafc5a130b4be2.c)
 *     ??$_Unguarded_partition@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@std@@YA?AU?$pair@PEAPEAVITrigger@Diagnostics@Microsoft@@PEAPEAV123@@0@PEAPEAVITrigger@Diagnostics@Microsoft@@0V_lambda_a70cd1a0abbafc5a130b4be2d9064039_@@@Z @ 0x1800D0DAC (--$_Unguarded_partition@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a70cd1a0abbafc5a130b4be2.c)
 */

__int64 __fastcall std::_Sort<Microsoft::Diagnostics::ITrigger * *,__int64,_lambda_a70cd1a0abbafc5a130b4be2d9064039_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 result; // rax
  _QWORD *v7; // rbx
  __int64 *v8; // rax
  __int64 v9; // r9
  void *v10; // r10
  __int64 v11; // rbp
  void **v12; // rdi
  int v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+28h] [rbp-30h]
  _BYTE v15[40]; // [rsp+30h] [rbp-28h] BYREF
  void *Src; // [rsp+60h] [rbp+8h] BYREF
  char v17; // [rsp+78h] [rbp+20h]

  v17 = a4;
  v4 = a3;
  v5 = a2;
  result = (a2 - (__int64)a1) >> 3;
  v7 = a1;
  if ( result <= 32 )
    goto LABEL_2;
  do
  {
    if ( v4 <= 0 )
      break;
    v8 = (__int64 *)std::_Unguarded_partition<Microsoft::Diagnostics::ITrigger * *,_lambda_a70cd1a0abbafc5a130b4be2d9064039_>(
                      v15,
                      v7,
                      v5);
    LOBYTE(v9) = v17;
    v10 = (void *)v8[1];
    v11 = *v8;
    Src = v10;
    v4 = v4 / 2 / 2 + v4 / 2;
    if ( (__int64)((v11 - (_QWORD)v7) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)((v5 - (_QWORD)v10) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      std::_Sort<Microsoft::Diagnostics::ITrigger * *,__int64,_lambda_a70cd1a0abbafc5a130b4be2d9064039_>(
        v10,
        v5,
        v4,
        v9,
        v13,
        v14);
      v5 = v11;
    }
    else
    {
      std::_Sort<Microsoft::Diagnostics::ITrigger * *,__int64,_lambda_a70cd1a0abbafc5a130b4be2d9064039_>(
        v7,
        v11,
        v4,
        v9,
        v13,
        v14);
      v7 = Src;
    }
    a4 = v17;
    result = (v5 - (__int64)v7) >> 3;
  }
  while ( result > 32 );
  if ( result <= 32 )
  {
LABEL_2:
    if ( result > 1 )
      return std::_Insertion_sort1<Microsoft::Diagnostics::ITrigger * *,_lambda_a70cd1a0abbafc5a130b4be2d9064039_,Microsoft::Diagnostics::ITrigger *>(v7);
  }
  else if ( (v5 - (__int64)v7) >> 3 > 1 )
  {
    LOBYTE(a3) = a4;
    std::_Make_heap<Microsoft::Diagnostics::ITrigger * *,__int64,Microsoft::Diagnostics::ITrigger *,_lambda_a70cd1a0abbafc5a130b4be2d9064039_>(
      v7,
      v5,
      a3);
    v12 = (void **)(v5 - 8);
    do
    {
      Src = *v12;
      *v12 = (void *)*v7;
      LOBYTE(v13) = v17;
      std::_Adjust_heap<Microsoft::Diagnostics::ITrigger * *,__int64,Microsoft::Diagnostics::ITrigger *,_lambda_a70cd1a0abbafc5a130b4be2d9064039_>(
        v7,
        0LL,
        v12 - (void **)v7,
        &Src,
        v13);
      result = ((unsigned __int64)--v12 + 8LL - (_QWORD)v7) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    while ( result > 8 );
  }
  return result;
}
