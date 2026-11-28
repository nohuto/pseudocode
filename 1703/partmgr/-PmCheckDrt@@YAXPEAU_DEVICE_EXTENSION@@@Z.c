/*
 * XREFs of ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C001A230
 * Callers:
 *     PmDecrementPendingPartitionsCount @ 0x1C0003C70 (PmDecrementPendingPartitionsCount.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     memset @ 0x1C0008800 (memset.c)
 *     PmSendDeviceControl @ 0x1C001C5E8 (PmSendDeviceControl.c)
 */

void __fastcall PmCheckDrt(struct _DEVICE_EXTENSION *a1)
{
  _DEVICE_OBJECT *v2; // rcx
  int InputBuffer; // [rsp+40h] [rbp-58h] BYREF
  __int64 v4; // [rsp+44h] [rbp-54h]
  __int64 v5; // [rsp+4Ch] [rbp-4Ch]
  __int64 v6; // [rsp+54h] [rbp-44h]
  _DWORD v7[10]; // [rsp+60h] [rbp-38h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  memset(v7, 0, 0x24uLL);
  v2 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 3);
  InputBuffer = 28;
  v4 = 0x180000008LL;
  if ( (int)PmSendDeviceControl(v2, 0x2D9404u, &InputBuffer, 0x1Cu, v7, 0x24u, 0) >= 0 )
  {
    if ( v7[3] )
      ZwUpdateWnfStateData(&WNF_DISK_SCRUB_REQUIRED, 0LL, 0, 0LL, 0LL, 0, 0);
  }
}
