/*
 * XREFs of DeriveParentIdlePowerStateFromChildrenIdleState @ 0x1C0012320
 * Callers:
 *     ParentIdleNotificationCallback @ 0x1C0005FF0 (ParentIdleNotificationCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00042C0 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall DeriveParentIdlePowerStateFromChildrenIdleState(_QWORD *a1)
{
  _DWORD *v1; // rdx
  __int64 v2; // rdi
  int i; // ebx
  int v5; // ecx

  v1 = (_DWORD *)a1[16];
  v2 = 0LL;
  for ( i = 4; (unsigned int)v2 < *v1; v2 = (unsigned int)(v2 + 1) )
  {
    v5 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v1[2 * v2 + 2] + 64LL) + 24LL);
    if ( v5 == 1 )
    {
      LOBYTE(v1) = 4;
      WPP_RECORDER_SF_q(a1[171], (_DWORD)v1, 7, 69, (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids, a1[4]);
      v5 = 3;
    }
    v1 = (_DWORD *)a1[16];
    if ( v5 < i )
      i = v5;
  }
  return (unsigned int)i;
}
