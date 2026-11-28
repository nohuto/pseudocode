/*
 * XREFs of NtfsFastIoCheckIfPossible @ 0x1C01DB8D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000B210 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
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
  char *v13; // [rsp+30h] [rbp-208h] BYREF
  char v14; // [rsp+40h] [rbp-1F8h] BYREF

  v13 = &v14;
  KeEnterCriticalRegion();
  NtfsInitializeIrpContext(0LL, a4, 1, (void **)&v13);
  NtfsSetIrpContextVcb((__int64)v13, *(_QWORD *)(*((_QWORD *)a1 + 3) + 176LL));
  v11 = NtfsFastIoCheckIfPossibleInternal(v10, a1, a2, a3, a5, a6);
  NtfsCleanupIrpContext((__int64)v13, 0LL);
  KeLeaveCriticalRegion();
  return v11;
}
