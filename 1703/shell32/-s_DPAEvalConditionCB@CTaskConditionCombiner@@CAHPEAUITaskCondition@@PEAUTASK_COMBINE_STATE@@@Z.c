/*
 * XREFs of ?s_DPAEvalConditionCB@CTaskConditionCombiner@@CAHPEAUITaskCondition@@PEAUTASK_COMBINE_STATE@@@Z @ 0x18028E540
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskConditionCombiner::s_DPAEvalConditionCB(void *p, _DWORD *pData)
{
  int v3; // eax
  unsigned int v4; // ecx
  int v5; // edx
  int v6; // eax
  int v8; // [rsp+30h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, int *))(*(_QWORD *)p + 24LL))(p, 0LL, 0LL, &v8);
  pData[2] = v3;
  v4 = 1;
  v5 = v3;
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
  if ( v5 < 0 || *pData != v6 )
    return 0;
  return v4;
}
