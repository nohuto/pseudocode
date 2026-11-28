/*
 * XREFs of USBPORT_SetEp_REMOVE @ 0x1C00167F0
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00114B0 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     USBPORT_SignalEpStateEvent @ 0x1C000965C (USBPORT_SignalEpStateEvent.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_iEndpointInsertStateList @ 0x1C0014E74 (USBPORT_iEndpointInsertStateList.c)
 *     MPf_InterruptNextSOF @ 0x1C00151E8 (MPf_InterruptNextSOF.c)
 *     MPf_Get32BitFrameNumber @ 0x1C00152C0 (MPf_Get32BitFrameNumber.c)
 *     MPf_SetEndpointState @ 0x1C0015380 (MPf_SetEndpointState.c)
 *     USBPORT_ResetEpStateEvent @ 0x1C001541C (USBPORT_ResetEpStateEvent.c)
 */

__int64 __fastcall USBPORT_SetEp_REMOVE(__int64 a1, int *a2)
{
  int *v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  ULONG_PTR v9; // rdx
  int v10; // eax

  USBPORT_AssertSig((ULONG_PTR)a2, a2[4], 0x50456368u);
  v4 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v4, *v4, 0x4F444648u);
  USBPORT_ResetEpStateEvent(v5, (ULONG_PTR)a2, 4);
  v7 = a2[19];
  v8 = a2[24];
  if ( !v7 )
    goto LABEL_8;
  if ( v7 > 0 )
  {
    if ( v7 <= 3 )
    {
      v8 = 2;
      v9 = (ULONG_PTR)a2;
      if ( (a2[8] & 2) == 0 )
      {
        MPf_SetEndpointState((__int64)v4, (__int64)a2, 4u);
        v10 = MPf_Get32BitFrameNumber((__int64)v4);
        a2[19] = 0;
        a2[21] = v10;
        a2[20] = 4;
        USBPORT_iEndpointInsertStateList(a1, (__int64)a2);
        MPf_InterruptNextSOF((__int64)v4);
        a2[24] = 2;
        return v8;
      }
      v8 = 7;
      a2[20] = 4;
      a2[24] = 7;
      a2[19] = 4;
LABEL_9:
      USBPORT_SignalEpStateEvent(v6, v9, 4);
      return v8;
    }
    if ( v7 > 5 )
      return v8;
LABEL_8:
    v9 = (ULONG_PTR)a2;
    goto LABEL_9;
  }
  return v8;
}
