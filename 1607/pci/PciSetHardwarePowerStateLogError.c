/*
 * XREFs of PciSetHardwarePowerStateLogError @ 0x1C00127BC
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x1C0012688 (PciSetHardwarePowerStateDispatch.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002E970 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0006AFC (WPP_RECORDER_SF_DD.c)
 *     PciVerifierRetrieveFailureData @ 0x1C0008590 (PciVerifierRetrieveFailureData.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C0012B44 (WPP_RECORDER_SF_Dq.c)
 */

_DWORD *__fastcall PciSetHardwarePowerStateLogError(__int64 a1, int a2)
{
  _DWORD *result; // rax
  int v5; // r8d
  _DWORD *v6; // rdi

  WPP_RECORDER_SF_DD(
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
    2u,
    6u,
    0x19u,
    (__int64)&WPP_cba661a5fac33a5a25e36f38510e9bbc_Traceguids,
    *(_DWORD *)(a1 + 28) & 0x1F,
    (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5);
  result = PciVerifierRetrieveFailureData(2);
  v6 = result;
  if ( result )
  {
    WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL), 4, v5, 26);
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
