/*
 * XREFs of _anonymous_namespace_::IsAppointmentActivationId @ 0x180194DB0
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x180195430 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall anonymous_namespace_::IsAppointmentActivationId(const wchar_t *pszActivationId)
{
  const QITAB *v2; // rbx
  char v3; // di

  v2 = (const QITAB *)c_rgszAppointmentActivationIds;
  v3 = 0;
  while ( CompareStringOrdinal((LPCWCH)v2->piid, -1, pszActivationId, -1, 1) != 2 )
  {
    v2 = (const QITAB *)((char *)v2 + 8);
    if ( v2 == `CRunnableTask::QueryInterface'::`2'::qit )
      return v3;
  }
  return 1;
}
