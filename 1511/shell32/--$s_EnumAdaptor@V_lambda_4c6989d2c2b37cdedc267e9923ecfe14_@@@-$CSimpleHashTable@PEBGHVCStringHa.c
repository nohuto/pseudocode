/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_4c6989d2c2b37cdedc267e9923ecfe14_@@@?$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4c6989d2c2b37cdedc267e9923ecfe14_@@AEBQEBGAEAH@Z @ 0x18058EDCC
 * Callers:
 *     sub_18058F3A4 @ 0x18058F3A4 (sub_18058F3A4.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_4c6989d2c2b37cdedc267e9923ecfe14_>(
        _DWORD **a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)*a1 + 9) + 112LL))(*((_QWORD *)*a1 + 9), *a2);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1003LL,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v3);
  *a1[1] = v4;
  return *a1[1] >= 0;
}
