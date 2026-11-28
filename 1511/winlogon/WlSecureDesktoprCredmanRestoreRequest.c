/*
 * XREFs of WlSecureDesktoprCredmanRestoreRequest @ 0x140055320
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     WlSecureDesktopGenericRequestHandler @ 0x140055044 (WlSecureDesktopGenericRequestHandler.c)
 */

NTSTATUS __fastcall WlSecureDesktoprCredmanRestoreRequest(__int64 a1, void *a2, __int64 a3, int a4)
{
  __int64 v9; // [rsp+30h] [rbp-F8h] BYREF
  _BYTE v10[216]; // [rsp+38h] [rbp-F0h] BYREF
  int v11; // [rsp+110h] [rbp-18h]

  memset_0(v10, 0, 0xE0uLL);
  v11 = 4;
  v9 = a3;
  return WlSecureDesktopGenericRequestHandler(a1, a2, (__int64)&v9, a4, 0LL);
}
