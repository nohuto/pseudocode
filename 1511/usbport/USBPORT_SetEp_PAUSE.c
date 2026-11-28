/*
 * XREFs of USBPORT_SetEp_PAUSE @ 0x1C000EBE0
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0013910 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     MPf_Get32BitFrameNumber @ 0x1C000B824 (MPf_Get32BitFrameNumber.c)
 *     MPf_InterruptNextSOF @ 0x1C000B8E4 (MPf_InterruptNextSOF.c)
 *     USBPORT_iEndpointInsertStateList @ 0x1C000C98C (USBPORT_iEndpointInsertStateList.c)
 *     USBPORT_ResetEpStateEvent @ 0x1C000CF70 (USBPORT_ResetEpStateEvent.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     MPf_SetEndpointState @ 0x1C0016430 (MPf_SetEndpointState.c)
 *     USBPORT_SignalEpStateEvent @ 0x1C0016C04 (USBPORT_SignalEpStateEvent.c)
 */

__int64 __fastcall USBPORT_SetEp_PAUSE(__int64 a1, int a2, _DWORD *a3)
{
  ULONG_PTR v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // edi
  _DWORD *v11; // rdx
  int v12; // eax

  USBPORT_AssertSig((ULONG_PTR)a3);
  v6 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v6);
  USBPORT_ResetEpStateEvent(v7, (ULONG_PTR)a3, 2);
  v9 = a3[19];
  v10 = a3[24];
  if ( v9 >= 0 )
  {
    if ( v9 > 1 )
    {
      if ( v9 == 2 )
      {
        v11 = a3;
        goto LABEL_13;
      }
      if ( v9 == 3 )
      {
        v11 = a3;
        if ( (a3[8] & 2) == 0 )
        {
          MPf_SetEndpointState(v6, a3, 2LL);
          v12 = MPf_Get32BitFrameNumber(v6);
          a3[19] = 0;
          a3[21] = v12;
          a3[20] = 2;
          USBPORT_iEndpointInsertStateList(a1, (__int64)a3);
          MPf_InterruptNextSOF(v6);
          v10 = 8;
          if ( a2 != 8 )
          {
            a3[24] = 5;
            return 5;
          }
LABEL_9:
          a3[24] = v10;
          return v10;
        }
LABEL_13:
        a3[19] = 2;
        a3[20] = 2;
        USBPORT_SignalEpStateEvent(v8, v11, 2LL);
        v10 = 6;
        goto LABEL_9;
      }
      if ( v9 > 5 )
        return v10;
    }
    USBPORT_SignalEpStateEvent(v8, a3, 2LL);
  }
  return v10;
}
