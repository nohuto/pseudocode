/*
 * XREFs of WlSecureDesktoprConfirmationRequest @ 0x140053C50
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     WlSecureDesktopGenericRequestHandler @ 0x140053AC4 (WlSecureDesktopGenericRequestHandler.c)
 */

NTSTATUS __fastcall WlSecureDesktoprConfirmationRequest(
        __int64 a1,
        void *a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  _QWORD v15[4]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A8h] BYREF
  int v18; // [rsp+68h] [rbp-A0h]
  int v19; // [rsp+6Ch] [rbp-9Ch]
  int v20; // [rsp+138h] [rbp+30h]

  v16 = 0LL;
  memset_0(&v17, 0, 0xE0uLL);
  v19 = a5;
  v15[0] = a7;
  v15[1] = a8;
  v15[2] = a9;
  v15[3] = a10;
  v20 = 1;
  v17 = a3;
  v18 = a4;
  return WlSecureDesktopGenericRequestHandler(a1, a2, (__int64)&v16, a6, (__int64)v15);
}
