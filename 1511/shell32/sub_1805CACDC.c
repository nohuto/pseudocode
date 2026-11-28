/*
 * XREFs of sub_1805CACDC @ 0x1805CACDC
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_63f355f54819bbd35a9985327c90873e_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_63f355f54819bbd35a9985327c90873e_@@AEBU_GUID@@AEA_N@Z @ 0x1805CA92C (--$s_EnumAdaptor@V_lambda_63f355f54819bbd35a9985327c90873e_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool __fastcall sub_1805CACDC(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int *v4; // r9
  int v5; // eax
  int v6; // r8d
  int v7; // edx
  int v8; // ecx
  int v9; // eax
  __int128 v10; // xmm0
  __int128 v12; // [rsp+20h] [rbp-30h]
  __int128 v13; // [rsp+30h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v13 = 0LL;
  **(_DWORD **)a1 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v2 + 112LL))(v2, a2, &v13);
  if ( **(int **)a1 >= 0 )
  {
    v4 = *(int **)(a1 + 16);
    if ( *v4 >= v4[2] || (v5 = v4[3], v4[1] >= v5) )
    {
      v10 = v13;
    }
    else
    {
      v6 = HIDWORD(v13);
      v7 = DWORD2(v13);
      v8 = DWORD1(v13);
      if ( v5 > SHIDWORD(v13) )
        v6 = v4[3];
      v9 = v13;
      if ( v4[2] > SDWORD2(v13) )
        v7 = v4[2];
      DWORD2(v12) = v7;
      if ( v4[1] < SDWORD1(v13) )
        v8 = v4[1];
      DWORD1(v12) = v8;
      if ( *v4 < (int)v13 )
        v9 = *v4;
      LODWORD(v12) = v9;
      HIDWORD(v12) = v6;
      v10 = v12;
    }
    *(_OWORD *)v4 = v10;
  }
  return **(_DWORD **)a1 >= 0;
}
