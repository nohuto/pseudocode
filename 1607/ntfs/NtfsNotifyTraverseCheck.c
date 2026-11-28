/*
 * XREFs of NtfsNotifyTraverseCheck @ 0x1C01B4240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall NtfsNotifyTraverseCheck(__int64 a1, _QWORD *a2, _PRIVILEGE_SET *a3)
{
  return NtfsNotifyAccessCheck(a1, a2, a3, 0x20u);
}
