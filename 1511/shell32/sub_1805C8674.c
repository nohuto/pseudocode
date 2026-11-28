/*
 * XREFs of sub_1805C8674 @ 0x1805C8674
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_55b95e16488d95a450fb54be1b4b3d3e_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_55b95e16488d95a450fb54be1b4b3d3e_@@AEBU_GUID@@AEA_N@Z @ 0x1805C8650 (--$s_EnumAdaptor@V_lambda_55b95e16488d95a450fb54be1b4b3d3e_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool __fastcall sub_1805C8674(int *a1, __int64 a2)
{
  _QWORD *v2; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // r8d
  _QWORD *v8; // rax
  _DWORD v10[4]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF

  v2 = (_QWORD *)*((_QWORD *)a1 + 3);
  v11 = 0LL;
  **((_DWORD **)a1 + 1) = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *))(*(_QWORD *)*v2 + 112LL))(
                            *v2,
                            a2,
                            &v11);
  if ( **((int **)a1 + 1) >= 0 && (_DWORD)v11 == *a1 )
  {
    v5 = *a1;
    v6 = **((_QWORD **)a1 + 2);
    v10[1] = DWORD1(v11);
    v7 = v11 - *(_DWORD *)(v6 + 4 * v5);
    v10[2] = DWORD2(v11) - *(_DWORD *)(v6 + 4 * v5);
    v10[3] = HIDWORD(v11);
    v8 = (_QWORD *)*((_QWORD *)a1 + 4);
    v10[0] = v7;
    **((_DWORD **)a1 + 1) = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *, __int64))(*(_QWORD *)*v8 + 152LL))(
                              *v8,
                              a2,
                              v10,
                              1LL);
  }
  return **((_DWORD **)a1 + 1) >= 0;
}
