/*
 * XREFs of ?s_DPAEvalConditionCB@CTaskConditionCombiner@@CAHPEAUITaskCondition@@PEAUTASK_COMBINE_STATE@@@Z @ 0x180322F10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CTaskConditionCombiner::s_DPAEvalConditionCB(void *p, _DWORD *pData)
{
  int v3; // eax
  int v4; // edx
  unsigned int v5; // ecx
  int v6; // eax
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, int *))(*(_QWORD *)p + 24LL))(p, 0LL, 0LL, &v8);
  pData[2] = v3;
  v4 = v3;
  v5 = 1;
  if ( *pData )
  {
    if ( !pData[1] || !v8 )
    {
      v6 = 0;
      goto LABEL_8;
    }
LABEL_7:
    v6 = 1;
    goto LABEL_8;
  }
  if ( pData[1] )
    goto LABEL_7;
  v6 = 0;
  if ( v8 )
    goto LABEL_7;
LABEL_8:
  pData[1] = v6;
  if ( v4 < 0 || *pData != v6 )
    return 0;
  return v5;
}
