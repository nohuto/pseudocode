/*
 * XREFs of ParentCloseConfiguration @ 0x1C000F0B0
 * Callers:
 *     HandleFdoStop @ 0x1C00101C8 (HandleFdoStop.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0005CC0 (WPP_RECORDER_SF_d.c)
 *     USBD_UrbFree @ 0x1C0007090 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x1C00070F0 (SubmitUrb.c)
 *     USBD_UrbAllocate @ 0x1C0007780 (USBD_UrbAllocate.c)
 */

void __fastcall ParentCloseConfiguration(__int64 a1)
{
  NTSTATUS v2; // eax
  int v3; // edx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // eax
  int v7; // edx
  int v8; // [rsp+20h] [rbp-18h]
  NTSTATUS v9; // [rsp+28h] [rbp-10h]
  __int64 v10; // [rsp+28h] [rbp-10h]
  PURB Urb; // [rsp+40h] [rbp+8h] BYREF

  v2 = USBD_UrbAllocate(*(USBD_HANDLE *)(a1 + 1344), &Urb);
  if ( v2 >= 0 )
  {
    Urb->UrbHeader.Length = 88;
    Urb->UrbHeader.Function = 0;
    Urb->UrbSelectInterface.ConfigurationHandle = 0LL;
    v6 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v4, v5, v8, 1);
    if ( v6 < 0 )
    {
      LODWORD(v10) = v6;
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v7,
        8,
        17,
        (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids,
        v10);
    }
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1344), Urb);
  }
  else
  {
    v9 = v2;
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v3, 8, 16, (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids, v9);
  }
}
