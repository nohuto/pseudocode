/*
 * XREFs of _lambda_fcdaeafb25618315df29abd738a9aed9_::operator() @ 0x1802961DC
 * Callers:
 *     ??$ExecuteReader@V_lambda_fcdaeafb25618315df29abd738a9aed9_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_fcdaeafb25618315df29abd738a9aed9_@@@Z @ 0x180295EB4 (--$ExecuteReader@V_lambda_fcdaeafb25618315df29abd738a9aed9_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_fcdaeafb25618315df29abd738a9aed9_::operator()(CFolderTypeDescription **a1)
{
  const struct _GUID *v1; // rdx
  __int64 v2; // rax
  void ***v3; // r9
  const struct _GUID *v4; // r8
  CFolderTypeDescription *v5; // rcx
  void **v6; // r9

  v1 = (const struct _GUID *)((char *)*a1 + 80);
  v2 = *(_QWORD *)&v1->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v1->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v2 = *((_QWORD *)*a1 + 11) - *(_QWORD *)GUID_NULL.Data4;
  v3 = (void ***)a1[2];
  v4 = (const struct _GUID *)a1[1];
  v5 = *a1;
  v6 = *v3;
  if ( v2 )
    return CFolderTypeDescription::_GetTopViewByID(v5, v1, v4, v6);
  else
    return CFolderTypeDescription::_GetTopViewAt(v5, 0, v4, v6);
}
