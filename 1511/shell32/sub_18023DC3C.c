/*
 * XREFs of sub_18023DC3C @ 0x18023DC3C
 * Callers:
 *     ??$ExecuteReader@V_lambda_1810d78dfc58c09685b6059af130b4a0_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_1810d78dfc58c09685b6059af130b4a0_@@@Z @ 0x18023CF30 (--$ExecuteReader@V_lambda_1810d78dfc58c09685b6059af130b4a0_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18023DC3C(__int64 *a1)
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
