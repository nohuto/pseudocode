/*
 * XREFs of ?GetPaneState@CLayoutFolder@@UEAAJAEBU_GUID@@PEAK@Z @ 0x18029AE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutFolder::GetPaneState(CLayoutFolder *this, const struct _GUID *a2, unsigned int *a3)
{
  __int64 v3; // rcx
  unsigned int v4; // eax

  *a3 = 0;
  v3 = *(_QWORD *)&EP_NavPane.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&EP_NavPane.Data1 == *(_QWORD *)&a2->Data1 )
    v3 = *(_QWORD *)EP_NavPane.Data4 - *(_QWORD *)a2->Data4;
  v4 = *a3;
  if ( !v3 )
    v4 = 131074;
  *a3 = v4;
  return 0LL;
}
