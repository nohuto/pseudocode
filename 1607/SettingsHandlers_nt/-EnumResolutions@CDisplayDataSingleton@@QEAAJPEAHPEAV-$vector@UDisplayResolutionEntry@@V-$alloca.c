/*
 * XREFs of ?EnumResolutions@CDisplayDataSingleton@@QEAAJPEAHPEAV?$vector@UDisplayResolutionEntry@@V?$allocator@UDisplayResolutionEntry@@@std@@@std@@@Z @ 0x1800BCE88
 * Callers:
 *     ?GetPossibleValues@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800BD170 (-GetPossibleValues@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ResultFromException@V_lambda_8561707453105dbfd8f6ddbc32240a9b_@@@wil@@YAJ$$QEAV_lambda_8561707453105dbfd8f6ddbc32240a9b_@@@Z @ 0x1800B8950 (--$ResultFromException@V_lambda_8561707453105dbfd8f6ddbc32240a9b_@@@wil@@YAJ$$QEAV_lambda_856170.c)
 */

__int64 __fastcall CDisplayDataSingleton::EnumResolutions(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // edi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _QWORD *v8; // [rsp+30h] [rbp-50h] BYREF
  _DWORD *v9; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v10[4]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v11[2]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v8 = a3;
  v9 = a2;
  *a2 = -1;
  v8[1] = *v8;
  v3 = dword_18044DA84;
  if ( !qword_18044DAD0 )
  {
    v4 = (*(__int64 (__fastcall **)(struct CDisplayData *, _QWORD, __int64, __int64 *, int *))(*(_QWORD *)qword_18044DA78
                                                                                             + 264LL))(
           qword_18044DA78,
           (unsigned int)dword_18044DA84,
           2LL,
           &qword_18044DAD0,
           &dword_18044DAD8);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 2209LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
  }
  v11[0] = 0LL;
  v11[1] = 0LL;
  (*(void (__fastcall **)(struct CDisplayData *, _QWORD, _QWORD *, _QWORD))(*(_QWORD *)qword_18044DA78 + 160LL))(
    qword_18044DA78,
    v3,
    v11,
    0LL);
  v10[0] = &g_DisplayDataSingleton;
  v10[1] = &v8;
  v10[2] = v11;
  v10[3] = &v9;
  v4 = wil::ResultFromException<_lambda_8561707453105dbfd8f6ddbc32240a9b_>((__int64)v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 2235LL;
    goto LABEL_4;
  }
  return 0LL;
}
