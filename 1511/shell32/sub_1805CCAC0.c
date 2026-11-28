/*
 * XREFs of sub_1805CCAC0 @ 0x1805CCAC0
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_38c44a1708d21eb45fe6a0acf394f2f7_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_38c44a1708d21eb45fe6a0acf394f2f7_@@AEBU_GUID@@AEA_N@Z @ 0x1805CCA9C (--$s_EnumAdaptor@V_lambda_38c44a1708d21eb45fe6a0acf394f2f7_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool __fastcall sub_1805CCAC0(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  int v5; // ecx
  _QWORD *v6; // rax
  _DWORD v8[4]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF

  v2 = *(_QWORD **)(a1 + 8);
  v9 = 0LL;
  **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *))(*(_QWORD *)*v2 + 112LL))(*v2, a2, &v9);
  if ( **(int **)a1 >= 0 )
  {
    v5 = **(_DWORD **)(a1 + 16) - DWORD1(v9);
    v8[0] = **(_DWORD **)(a1 + 16) - HIDWORD(v9);
    v8[1] = v9;
    v8[3] = DWORD2(v9);
    v6 = *(_QWORD **)(a1 + 24);
    v8[2] = v5;
    **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *, __int64))(*(_QWORD *)*v6 + 152LL))(
                        *v6,
                        a2,
                        v8,
                        1LL);
  }
  return **(_DWORD **)a1 >= 0;
}
