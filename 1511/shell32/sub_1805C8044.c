/*
 * XREFs of sub_1805C8044 @ 0x1805C8044
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_7ec0c7cfd7b2a478b4e4b4766469603a_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7ec0c7cfd7b2a478b4e4b4766469603a_@@AEBU_GUID@@AEA_N@Z @ 0x1805C8010 (--$s_EnumAdaptor@V_lambda_7ec0c7cfd7b2a478b4e4b4766469603a_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall sub_1805C8044(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  int v4; // eax
  char v5; // cl
  int v6; // ecx
  int *v7; // rax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *a1;
  *(_OWORD *)SecuritySet = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, BOOL *))(**(_QWORD **)(v2 + 16) + 112LL))(
         *(_QWORD *)(v2 + 16),
         a2,
         SecuritySet);
  v5 = 0;
  if ( v4 >= 0 )
  {
    v6 = *(_DWORD *)(a1[2] + 12) - SecuritySet[1];
    v7 = (int *)a1[1];
    if ( *v7 > v6 )
      v6 = *v7;
    *v7 = v6;
    return 1;
  }
  return v5;
}
