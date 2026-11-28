/*
 * XREFs of ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x18010744C
 * Callers:
 *     _lambda_fce0a0994e2fccac5f3876b283263a06_::operator() @ 0x18001CF90 (_lambda_fce0a0994e2fccac5f3876b283263a06_--operator().c)
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x180107C30 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TabletModeController::SetWindowManagement(__int64 a1, int a2)
{
  RTL_SRWLOCK **v2; // rcx
  __int64 v3; // r8
  __int64 (__fastcall *Ptr)(RTL_SRWLOCK **, unsigned int, unsigned int); // rax

  v2 = *(RTL_SRWLOCK ***)(a1 + 200);
  v3 = (unsigned int)(a2 != 1) + 63;
  Ptr = (__int64 (__fastcall *)(RTL_SRWLOCK **, unsigned int, unsigned int))(*v2)[3].Ptr;
  if ( Ptr == CPrivilegedTabletModeOperations::EnableShellWindowManagementBehavior )
    return CPrivilegedTabletModeOperations::EnableShellWindowManagementBehavior(v2, 0x7Fu, v3);
  else
    return Ptr(v2, 127u, v3);
}
