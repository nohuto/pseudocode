/*
 * XREFs of ?ObservedKeyDown@JointResize@@UEAAJI@Z @ 0x1802D52F0
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyGhostDivider@JointResize@@AEAAXXZ @ 0x1801856DC (-DestroyGhostDivider@JointResize@@AEAAXXZ.c)
 */

__int64 __fastcall JointResize::ObservedKeyDown(JointResize *this, unsigned int key)
{
  if ( key == 17 && this->_rgPublish._celemCapacity )
    JointResize::DestroyGhostDivider((JointResize *)((char *)this - 88));
  return 0LL;
}
