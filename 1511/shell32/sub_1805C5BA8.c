/*
 * XREFs of sub_1805C5BA8 @ 0x1805C5BA8
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_e5b805f304e6f1e6478a87361b371858_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_e5b805f304e6f1e6478a87361b371858_@@AEBU_GUID@@AEA_N@Z @ 0x1805C58DC (--$s_EnumAdaptor@V_lambda_e5b805f304e6f1e6478a87361b371858_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall sub_1805C5BA8(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  char v5; // si
  int v6; // r8d
  int v7; // ecx
  __int64 v8; // rax
  __int128 v10; // [rsp+20h] [rbp-30h] BYREF
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF

  v2 = *a1;
  v11 = 0LL;
  v5 = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int128 *))(**(_QWORD **)(v2 + 16) + 112LL))(
         *(_QWORD *)(v2 + 16),
         a2,
         &v11) )
  {
    return 1;
  }
  v6 = *(_DWORD *)a1[2];
  v7 = *(_DWORD *)a1[1];
  LODWORD(v11) = v7 + v11;
  DWORD2(v11) += v7;
  HIDWORD(v11) += v6;
  DWORD1(v11) += v6;
  v8 = *a1;
  v10 = v11;
  if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, __int128 *))(**(_QWORD **)(v8 + 16) + 176LL))(
          *(_QWORD *)(v8 + 16),
          a2,
          &v10) )
    return 1;
  return v5;
}
