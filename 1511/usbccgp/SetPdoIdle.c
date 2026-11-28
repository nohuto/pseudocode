/*
 * XREFs of SetPdoIdle @ 0x1C0012458
 * Callers:
 *     PdoStartTimeoutDpc @ 0x1C00081F0 (PdoStartTimeoutDpc.c)
 *     ProcessWakeNotificationWorker @ 0x1C0011D20 (ProcessWakeNotificationWorker.c)
 *     PdoRemoveDevice @ 0x1C0024904 (PdoRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qDL @ 0x1C0003FD0 (WPP_RECORDER_SF_qDL.c)
 */

char __fastcall SetPdoIdle(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  KIRQL v5; // r14
  unsigned __int8 v6; // bp
  int v7; // r12d
  __int64 v10; // rdx
  char v11; // di
  bool v12; // r13
  int v13; // eax
  int v15; // [rsp+20h] [rbp-38h]

  v5 = 0;
  v6 = a4;
  v7 = a3;
  if ( a5 )
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v10 = *(unsigned int *)(a2 + 296);
  v11 = 1;
  v12 = (v10 & 0x17) != 0;
  switch ( v7 )
  {
    case 1:
      v13 = ((unsigned __int8)v10 ^ (unsigned __int8)(4 * v6)) & 4;
      goto LABEL_13;
    case 2:
      v13 = (v10 ^ v6) & 1;
      goto LABEL_13;
    case 3:
      if ( (*(_DWORD *)(a1 + 1224) & 1) == 0 )
      {
        v13 = ((unsigned __int8)v10 ^ (unsigned __int8)(2 * v6)) & 2;
        goto LABEL_13;
      }
      v10 = (unsigned int)v10 & 0xFFFFFFFD;
      *(_DWORD *)(a2 + 296) = v10;
      break;
    case 4:
      v13 = ((unsigned __int8)v10 ^ (unsigned __int8)(16 * v6)) & 0x10;
LABEL_13:
      *(_DWORD *)(a2 + 296) = v10 ^ v13;
      break;
  }
  WPP_RECORDER_SF_qDL(*(_QWORD *)(a1 + 1368), v10, a3, a4, v15);
  if ( v12 || (*(_DWORD *)(a2 + 296) & 0x17) == 0 )
    v11 = 0;
  if ( a5 )
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v5);
  return v11;
}
