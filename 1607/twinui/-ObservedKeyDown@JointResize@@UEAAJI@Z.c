/*
 * XREFs of ?ObservedKeyDown@JointResize@@UEAAJI@Z @ 0x1803DB900
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyGhostDivider@JointResize@@AEAAXXZ @ 0x18006661C (-DestroyGhostDivider@JointResize@@AEAAXXZ.c)
 */

__int64 __fastcall JointResize::ObservedKeyDown(JointResize *this, int a2)
{
  if ( a2 == 17 && *((_QWORD *)this + 7) )
    JointResize::DestroyGhostDivider((JointResize *)((char *)this - 88));
  return 0LL;
}
