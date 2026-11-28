/*
 * XREFs of ?EasOpenVolume@InProcEncryptHandle@@UEAAJPEBGHPEAPEAX@Z @ 0x1400589C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 */

__int64 __fastcall InProcEncryptHandle::EasOpenVolume(
        InProcEncryptHandle *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        void **a4)
{
  return (*((__int64 (__fastcall **)(const unsigned __int16 *, _QWORD, void **))this + 1))(a2, a3, a4);
}
