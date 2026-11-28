/*
 * XREFs of ??$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@0_JV_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@Z @ 0x180085B60
 * Callers:
 *     ??$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@0_JV_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@Z @ 0x180085B60 (--$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@s.c)
 *     ?GetTimestampSortedScenarioTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$vector@PEAVITrigger@Diagnostics@Microsoft@@V?$allocator@PEAVITrigger@Diagnostics@Microsoft@@@std@@@std@@AEAVCInFlightScenario@23@@Z @ 0x180086C38 (-GetTimestampSortedScenarioTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$vector@PEAVITr.c)
 * Callees:
 *     ??$_Adjust_heap@PEAPEAVITrigger@Diagnostics@Microsoft@@_JPEAV123@V_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@_J1$$QEAPEAV123@V_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@Z @ 0x1800858F4 (--$_Adjust_heap@PEAPEAVITrigger@Diagnostics@Microsoft@@_JPEAV123@V_lambda_a85777fdc7b8239e5dcb66.c)
 *     ??$_Insertion_sort1@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@PEAV123@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@0V_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@0@Z @ 0x1800859A4 (--$_Insertion_sort1@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a85777fdc7b8239e5dcb66ebf764.c)
 *     ??$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@std@@YAXPEAPEAVITrigger@Diagnostics@Microsoft@@0_JV_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@Z @ 0x180085B60 (--$_Sort@PEAPEAVITrigger@Diagnostics@Microsoft@@_JV_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@s.c)
 *     ??$_Unguarded_partition@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@std@@YA?AU?$pair@PEAPEAVITrigger@Diagnostics@Microsoft@@PEAPEAV123@@0@PEAPEAVITrigger@Diagnostics@Microsoft@@0V_lambda_a85777fdc7b8239e5dcb66ebf76445db_@@@Z @ 0x180085D18 (--$_Unguarded_partition@PEAPEAVITrigger@Diagnostics@Microsoft@@V_lambda_a85777fdc7b8239e5dcb66eb.c)
 */

__int64 __fastcall std::_Sort<Microsoft::Diagnostics::ITrigger * *,__int64,_lambda_a85777fdc7b8239e5dcb66ebf76445db_>(
        char *a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  char *v4; // rbx
  __int64 result; // rax
  char *v7; // rsi
  __int64 v8; // r9
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 *v11; // rsi
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  char *v13; // [rsp+38h] [rbp-8h]
  __int64 v14; // [rsp+60h] [rbp+20h] BYREF
  char *v15; // [rsp+68h] [rbp+28h] BYREF
  char v16; // [rsp+78h] [rbp+38h]

  v16 = a4;
  v15 = (char *)a2;
  v4 = a1;
  result = (a2 - (__int64)a1) >> 3;
  v7 = (char *)a2;
  if ( result <= 32 )
    goto LABEL_16;
  do
  {
    if ( a3 <= 0 )
      break;
    std::_Unguarded_partition<Microsoft::Diagnostics::ITrigger * *,_lambda_a85777fdc7b8239e5dcb66ebf76445db_>(
      &v12,
      v4,
      v7);
    LOBYTE(v8) = v16;
    a3 = a3 / 2 / 2 + a3 / 2;
    if ( (__int64)((v12 - (_QWORD)v4) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)((v7 - v13) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      std::_Sort<Microsoft::Diagnostics::ITrigger * *,__int64,_lambda_a85777fdc7b8239e5dcb66ebf76445db_>(
        v13,
        v7,
        a3,
        v8);
      v7 = (char *)v12;
      v15 = (char *)v12;
    }
    else
    {
      std::_Sort<Microsoft::Diagnostics::ITrigger * *,__int64,_lambda_a85777fdc7b8239e5dcb66ebf76445db_>(
        v4,
        v12,
        a3,
        v8);
      v4 = v13;
    }
    result = (v7 - v4) >> 3;
  }
  while ( result > 32 );
  if ( result <= 32 )
  {
LABEL_16:
    if ( result >= 2 )
      return (__int64)std::_Insertion_sort1<Microsoft::Diagnostics::ITrigger * *,_lambda_a85777fdc7b8239e5dcb66ebf76445db_,Microsoft::Diagnostics::ITrigger *>(
                        v4,
                        v7);
  }
  else
  {
    v9 = (v7 - v4) >> 3;
    if ( v9 >= 2 )
    {
      if ( v9 / 2 > 0 )
      {
        v10 = v9 / 2;
        do
        {
          --v10;
          v14 = *(_QWORD *)&v4[8 * v10];
          std::_Adjust_heap<Microsoft::Diagnostics::ITrigger * *,__int64,Microsoft::Diagnostics::ITrigger *,_lambda_a85777fdc7b8239e5dcb66ebf76445db_>(
            (__int64)v4,
            v10,
            v9,
            &v14);
        }
        while ( v10 > 0 );
        v7 = v15;
      }
      v11 = (__int64 *)(v7 - 8);
      v14 = 8LL - (_QWORD)v4;
      do
      {
        v15 = (char *)*v11;
        *v11 = *(_QWORD *)v4;
        std::_Adjust_heap<Microsoft::Diagnostics::ITrigger * *,__int64,Microsoft::Diagnostics::ITrigger *,_lambda_a85777fdc7b8239e5dcb66ebf76445db_>(
          (__int64)v4,
          0LL,
          ((char *)v11-- - v4) >> 3,
          (__int64 *)&v15);
        result = ((unsigned __int64)v11 + v14) & 0xFFFFFFFFFFFFFFF8uLL;
      }
      while ( result >= 16 );
    }
  }
  return result;
}
