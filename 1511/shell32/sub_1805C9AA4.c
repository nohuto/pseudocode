/*
 * XREFs of sub_1805C9AA4 @ 0x1805C9AA4
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_b6c58eb705b73cae5c08f20206610c4a_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_b6c58eb705b73cae5c08f20206610c4a_@@AEBU_GUID@@AEA_N@Z @ 0x1805C9914 (--$s_EnumAdaptor@V_lambda_b6c58eb705b73cae5c08f20206610c4a_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall sub_1805C9AA4(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v5; // rcx
  int v6; // eax
  int v7; // r8d
  __int64 v8; // rax
  __int128 v10; // [rsp+20h] [rbp-30h] BYREF
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF

  v2 = *a1;
  v11 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int128 *))(**(_QWORD **)(v2 + 16) + 112LL))(
         *(_QWORD *)(v2 + 16),
         a2,
         &v11) >= 0 )
  {
    v5 = *(_QWORD *)a1[1];
    v6 = *(_DWORD *)(v5 + 16);
    v7 = *(_DWORD *)(v5 + 20);
    LODWORD(v11) = v6 + v11;
    DWORD2(v11) += v6;
    HIDWORD(v11) += v7;
    DWORD1(v11) += v7;
    v8 = *a1;
    v10 = v11;
    (*(void (__fastcall **)(_QWORD, __int64, __int128 *))(**(_QWORD **)(v8 + 16) + 176LL))(
      *(_QWORD *)(v8 + 16),
      a2,
      &v10);
  }
  return 1;
}
