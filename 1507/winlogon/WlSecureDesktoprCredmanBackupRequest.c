/*
 * XREFs of WlSecureDesktoprCredmanBackupRequest @ 0x140053D20
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     WlSecureDesktopGenericRequestHandler @ 0x140053AC4 (WlSecureDesktopGenericRequestHandler.c)
 */

NTSTATUS __fastcall WlSecureDesktoprCredmanBackupRequest(__int64 a1, void *a2, __int64 a3, int a4)
{
  __int64 v9; // [rsp+30h] [rbp-F8h] BYREF
  _BYTE v10[216]; // [rsp+38h] [rbp-F0h] BYREF
  int v11; // [rsp+110h] [rbp-18h]

  memset_0(v10, 0, 0xE0uLL);
  v11 = 3;
  v9 = a3;
  return WlSecureDesktopGenericRequestHandler(a1, a2, (__int64)&v9, a4, 0LL);
}
