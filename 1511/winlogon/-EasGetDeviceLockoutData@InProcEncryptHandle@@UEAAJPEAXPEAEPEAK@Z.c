/*
 * XREFs of ?EasGetDeviceLockoutData@InProcEncryptHandle@@UEAAJPEAXPEAEPEAK@Z @ 0x140058790
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 */

__int64 __fastcall InProcEncryptHandle::EasGetDeviceLockoutData(
        __int64 (__fastcall **this)(void *, unsigned __int8 *, unsigned int *),
        void *a2,
        unsigned __int8 *a3,
        unsigned int *a4)
{
  return this[3](a2, a3, a4);
}
