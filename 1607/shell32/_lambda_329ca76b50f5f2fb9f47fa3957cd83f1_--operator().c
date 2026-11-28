/*
 * XREFs of _lambda_329ca76b50f5f2fb9f47fa3957cd83f1_::operator() @ 0x180296198
 * Callers:
 *     ??$ExecuteReader@V_lambda_329ca76b50f5f2fb9f47fa3957cd83f1_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_329ca76b50f5f2fb9f47fa3957cd83f1_@@@Z @ 0x180295898 (--$ExecuteReader@V_lambda_329ca76b50f5f2fb9f47fa3957cd83f1_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_329ca76b50f5f2fb9f47fa3957cd83f1_::operator()(__int64 *a1)
{
  __int64 v1; // r8
  unsigned int v2; // edx
  __int64 v3; // rax

  v1 = *a1;
  v2 = 0;
  v3 = *(_QWORD *)(*a1 + 48) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v3 )
    v3 = *(_QWORD *)(v1 + 56) - *(_QWORD *)GUID_NULL.Data4;
  if ( v3 )
    *(_OWORD *)*(_QWORD *)a1[1] = *(_OWORD *)(v1 + 48);
  else
    return (unsigned int)-2147467259;
  return v2;
}
