/*
 * XREFs of PciSetHardwarePowerStateLogError @ 0x1C0015B60
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x1C0015A2C (PciSetHardwarePowerStateDispatch.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C003D290 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0001BDC (WPP_RECORDER_SF_DD.c)
 *     PciVerifierRetrieveFailureData @ 0x1C0009BFC (PciVerifierRetrieveFailureData.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C0015DB4 (WPP_RECORDER_SF_Dq.c)
 */

_DWORD *__fastcall PciSetHardwarePowerStateLogError(__int64 a1, int a2)
{
  _DWORD *result; // rax
  int v5; // r8d
  _DWORD *v6; // rdi

  WPP_RECORDER_SF_DD(
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL),
    2u,
    6u,
    0x19u,
    (__int64)&WPP_9cf30bf9650b38dc88459b0ce65b0fb3_Traceguids,
    *(_DWORD *)(a1 + 28) & 0x1F,
    (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5);
  result = PciVerifierRetrieveFailureData(2);
  v6 = result;
  if ( result )
  {
    WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL), 4, v5, 26);
    return (_DWORD *)VfFailDeviceNode(
                       *(_QWORD *)(a1 + 64),
                       246LL,
                       2LL,
                       (unsigned int)v6[1],
                       v6 + 2,
                       *((_QWORD *)v6 + 2),
                       "%DevObj%Ulong",
                       *(_QWORD *)(a1 + 64),
                       a2 - 1);
  }
  return result;
}
