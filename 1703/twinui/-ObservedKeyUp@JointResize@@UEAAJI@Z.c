/*
 * XREFs of ?ObservedKeyUp@JointResize@@UEAAJI@Z @ 0x1802D5310
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@W4GhostDividerPlacement@@@Z @ 0x1802D4D30 (-CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@W4GhostDividerPlacement@@@Z.c)
 */

__int64 __fastcall JointResize::ObservedKeyUp(JointResize *this, unsigned int key)
{
  GhostDividerPlacement v2; // eax

  if ( key == 17 )
  {
    v2 = Margin1;
    if ( !this->_rgPublish._celemCapacity )
    {
      LOBYTE(v2) = LODWORD(this->m_secondaryView.ptr_) != 10;
      JointResize::CreateGhostDivider((JointResize *)((char *)this - 88), 1u, v2);
    }
  }
  return 0LL;
}
