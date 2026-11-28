/*
 * XREFs of PciDevice_SetPower @ 0x1C0014CE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C00028F0 (WPP_RECORDER_SF_qL.c)
 *     PciBus_PowerDereference @ 0x1C00029D0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0002A70 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_q @ 0x1C0005C50 (WPP_RECORDER_SF_q.c)
 *     PciBus_QueueChildD0Irp @ 0x1C0012B38 (PciBus_QueueChildD0Irp.c)
 *     PciDevice_RetireD0Irp @ 0x1C0014C4C (PciDevice_RetireD0Irp.c)
 *     PciPowerDownDevice @ 0x1C0015480 (PciPowerDownDevice.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C0015DB4 (WPP_RECORDER_SF_Dq.c)
 */

__int64 __fastcall PciDevice_SetPower(__int64 a1, _DWORD *a2, __int64 a3, int a4)
{
  int v4; // eax
  unsigned int v8; // edi
  unsigned int v9; // r15d
  __int64 v10; // r10
  unsigned int v11; // esi
  KIRQL v12; // r14
  KSPIN_LOCK *v13; // rdi
  KIRQL v14; // al
  __int64 v15; // rcx
  KIRQL v16; // r14
  int v17; // r8d
  int v18; // r9d
  char v19; // bp
  __int64 v20; // rdx
  int v21; // r8d

  v4 = a2[4];
  if ( !v4 )
    return 0LL;
  if ( v4 != 1 )
  {
    WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 80) + 760LL), 2, a3, 10);
    return 3221225659LL;
  }
  v8 = a2[6];
  v9 = a2[8];
  if ( v8 - 1 <= 3 )
  {
    if ( v8 == *(_DWORD *)(a3 + 1032) )
    {
      WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 80) + 760LL), 2, a3, 11);
      return 0LL;
    }
    v10 = *(_QWORD *)(a3 + 80);
    if ( *(_DWORD *)(v10 + 4) != 1 )
    {
      WPP_RECORDER_SF_qL(
        *(_QWORD *)(v10 + 760),
        2u,
        6u,
        0xCu,
        (__int64)&WPP_9cf30bf9650b38dc88459b0ce65b0fb3_Traceguids,
        a3,
        *(_DWORD *)(v10 + 4));
      return 3221225486LL;
    }
    v11 = -1073741823;
    switch ( v8 )
    {
      case 1u:
        if ( *(_QWORD *)(a3 + 1184) )
        {
          WPP_RECORDER_SF_q(
            *(_QWORD *)(v10 + 760),
            2u,
            6u,
            0xDu,
            (__int64)&WPP_9cf30bf9650b38dc88459b0ce65b0fb3_Traceguids,
            a3);
          return (unsigned int)-1073741631;
        }
        else
        {
          v13 = (KSPIN_LOCK *)(a3 + 1432);
          v11 = 259;
          *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
          v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1432));
          v15 = *(_QWORD *)(a3 + 80);
          v16 = v14;
          *(_QWORD *)(a3 + 1184) = a1;
          v19 = PciBus_PowerReference(v15, 1, v17, v18);
          if ( !v19 )
            PciBus_QueueChildD0Irp(a3);
          KeReleaseSpinLock(v13, v16);
          if ( v19 )
            PciDevice_RetireD0Irp((unsigned __int16 *)a3, v20, v21);
        }
        return v11;
      case 2u:
      case 3u:
        PciBus_PowerReference(*(_QWORD *)(a3 + 80), 2, a3, a4);
        break;
      case 4u:
        break;
      default:
        return v11;
    }
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1424));
    if ( (*(_DWORD *)(a3 + 1440) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1440), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1424), v12);
    v11 = PciPowerDownDevice(a3, v8, v9, a1);
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 1);
    return v11;
  }
  return 3221225485LL;
}
