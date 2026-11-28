/*
 * XREFs of sub_1805CD09C @ 0x1805CD09C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_023015470457feed899adefa235187d3_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_023015470457feed899adefa235187d3_@@AEBU_GUID@@AEA_N@Z @ 0x1805CCE60 (--$s_EnumAdaptor@V_lambda_023015470457feed899adefa235187d3_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool __fastcall sub_1805CD09C(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  __int128 v7; // [rsp+20h] [rbp-40h] BYREF
  __int128 v8; // [rsp+30h] [rbp-30h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF

  if ( **(int **)a1 >= 0 )
  {
    v4 = *(_QWORD **)(a1 + 8);
    v8 = 0LL;
    v9 = 0LL;
    **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *))(*(_QWORD *)*v4 + 112LL))(*v4, a2, &v8);
    if ( **(int **)a1 >= 0 )
    {
      LODWORD(v7) = DWORD2(v8) - v8;
      DWORD1(v7) = HIDWORD(v8) - DWORD1(v8);
      **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int128 *))(***(_QWORD ***)(a1 + 16) + 32LL))(
                          **(_QWORD **)(a1 + 16),
                          &v7,
                          &v9);
    }
    if ( **(int **)a1 >= 0 )
    {
      v5 = *(_QWORD **)(a1 + 24);
      v7 = v9;
      **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *, __int64))(*(_QWORD *)*v5 + 152LL))(
                          *v5,
                          a2,
                          &v7,
                          1LL);
    }
  }
  return **(_DWORD **)a1 >= 0;
}
