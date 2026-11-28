/*
 * XREFs of sub_1805C5E80 @ 0x1805C5E80
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_071f3de45494e62eb6f0116e6107db55_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_071f3de45494e62eb6f0116e6107db55_@@AEBU_GUID@@AEA_N@Z @ 0x1805C5770 (--$s_EnumAdaptor@V_lambda_071f3de45494e62eb6f0116e6107db55_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall sub_1805C5E80(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  char v5; // si
  _DWORD *v6; // rax
  int v7; // ecx
  __int64 v8; // rax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-48h] BYREF
  BOOL v11[4]; // [rsp+30h] [rbp-38h] BYREF

  v2 = *a1;
  *(_OWORD *)v11 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, BOOL *))(**(_QWORD **)(v2 + 16) + 112LL))(*(_QWORD *)(v2 + 16), a2, v11) < 0 )
    return 0;
  v5 = 1;
  v6 = (_DWORD *)a1[2];
  if ( *(_DWORD *)a1[1] == 1 )
  {
    if ( v11[1] <= *v6 )
      return v5;
  }
  else if ( v11[1] >= *v6 )
  {
    return v5;
  }
  v7 = *(_DWORD *)a1[3];
  v11[3] += v7;
  v8 = *a1;
  v11[1] += v7;
  *(_OWORD *)SecuritySet = *(_OWORD *)v11;
  if ( (*(int (__fastcall **)(_QWORD, __int64, BOOL *))(**(_QWORD **)(v8 + 16) + 176LL))(
         *(_QWORD *)(v8 + 16),
         a2,
         SecuritySet) < 0 )
    return 0;
  return v5;
}
