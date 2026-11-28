/*
 * XREFs of ?EasOpenVolume@InProcEncryptHandle@@UEAAJPEBGHPEAPEAX@Z @ 0x140057370
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 */

__int64 __fastcall InProcEncryptHandle::EasOpenVolume(
        InProcEncryptHandle *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        void **a4)
{
  return (*((__int64 (__fastcall **)(const unsigned __int16 *, _QWORD, void **))this + 1))(a2, a3, a4);
}
