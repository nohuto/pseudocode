/*
 * XREFs of ?EasUpdateDeviceLockoutState@InProcEncryptHandle@@UEAAJPEAXPEAEK@Z @ 0x140058AA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 */

__int64 __fastcall InProcEncryptHandle::EasUpdateDeviceLockoutState(
        InProcEncryptHandle *this,
        void *a2,
        unsigned __int8 *a3,
        unsigned int a4)
{
  return (*((__int64 (__fastcall **)(void *, unsigned __int8 *, _QWORD))this + 7))(a2, a3, a4);
}
