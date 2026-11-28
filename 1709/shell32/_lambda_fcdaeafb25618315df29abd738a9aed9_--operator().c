/*
 * XREFs of _lambda_fcdaeafb25618315df29abd738a9aed9_::operator() @ 0x180196644
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_fcdaeafb25618315df29abd738a9aed9___ @ 0x1801DEFFC (CSRWLockResourceGuardBase--ExecuteReader__lambda_fcdaeafb25618315df29abd738a9aed9___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_fcdaeafb25618315df29abd738a9aed9_::operator()(const struct _GUID **a1)
{
  const struct _GUID *v1; // r11
  __int64 v2; // rdx
  void ***v3; // r9
  const struct _GUID *v4; // r8
  CFolderTypeDescription *v5; // rcx
  void **v6; // r9

  v1 = *a1;
  v2 = *(_QWORD *)&(*a1)[5].Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *(_QWORD *)v1[5].Data4 - *(_QWORD *)GUID_NULL.Data4;
  v3 = (void ***)a1[2];
  v4 = a1[1];
  v5 = (CFolderTypeDescription *)*a1;
  v6 = *v3;
  if ( v2 )
    return CFolderTypeDescription::_GetTopViewByID(v5, v1 + 5, v4, v6);
  else
    return CFolderTypeDescription::_GetTopViewAt(v5, 0, v4, v6);
}
