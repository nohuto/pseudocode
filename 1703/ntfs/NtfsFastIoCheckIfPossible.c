/*
 * XREFs of NtfsFastIoCheckIfPossible @ 0x1C01C7F20
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000B220 (NtfsFastIoCheckIfPossibleInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

char __fastcall NtfsFastIoCheckIfPossible(
        _FILE_OBJECT *a1,
        LARGE_INTEGER *a2,
        unsigned int a3,
        char a4,
        ULONG a5,
        char a6)
{
  __int64 v10; // rcx
  char v11; // bl
  __int64 v12; // r8
  char *v14; // [rsp+30h] [rbp-208h] BYREF
  char v15; // [rsp+40h] [rbp-1F8h] BYREF

  v14 = &v15;
  KeEnterCriticalRegion();
  NtfsInitializeIrpContext(0LL, a4, 1, (void **)&v14);
  NtfsSetIrpContextVcb((__int64)v14, *(_QWORD *)(*((_QWORD *)a1 + 3) + 176LL));
  v11 = NtfsFastIoCheckIfPossibleInternal(v10, a1, a2, a3, a5, a6);
  NtfsCleanupIrpContext((__int64)v14, 0LL, v12);
  KeLeaveCriticalRegion();
  return v11;
}
