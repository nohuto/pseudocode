/*
 * XREFs of PciDevice_SetPower @ 0x1C0011CC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C0006020 (WPP_RECORDER_SF_qL.c)
 *     PciBus_PowerDereference @ 0x1C00060F0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0006190 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006EB4 (WPP_RECORDER_SF_q.c)
 *     PciBus_QueueChildD0Irp @ 0x1C000FA84 (PciBus_QueueChildD0Irp.c)
 *     PciDevice_RetireD0Irp @ 0x1C0011C38 (PciDevice_RetireD0Irp.c)
 *     PciPowerDownDevice @ 0x1C0012428 (PciPowerDownDevice.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C0012B44 (WPP_RECORDER_SF_Dq.c)
 */

__int64 __fastcall PciDevice_SetPower(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v3; // eax
  unsigned int v7; // edi
  unsigned int v8; // r15d
  __int64 v9; // r10
  int v10; // eax
  unsigned int v11; // esi
  KIRQL v12; // r14
  KSPIN_LOCK *v13; // rdi
  KIRQL v14; // al
  __int64 v15; // rcx
  KIRQL v16; // r14
  char v17; // bp
  __int64 v18; // rdx
  int v19; // r8d

  v3 = a2[4];
  if ( !v3 )
    return 0LL;
  if ( v3 != 1 )
  {
    WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 80) + 720LL), 2, a3, 10);
    return 3221225659LL;
  }
  v7 = a2[6];
  v8 = a2[8];
  if ( v7 - 1 <= 3 )
  {
    if ( v7 == *(_DWORD *)(a3 + 1032) )
    {
      WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 80) + 720LL), 2, a3, 11);
      return 0LL;
    }
    v9 = *(_QWORD *)(a3 + 80);
    v10 = *(_DWORD *)(v9 + 4);
    if ( v10 != 1 )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qL(
        *(_QWORD *)(v9 + 720),
        (_DWORD)a2,
        6,
        12,
        (__int64)&WPP_cba661a5fac33a5a25e36f38510e9bbc_Traceguids,
        a3,
        v10);
      return 3221225486LL;
    }
    v11 = -1073741823;
    switch ( v7 )
    {
      case 1u:
        if ( *(_QWORD *)(a3 + 1184) )
        {
          WPP_RECORDER_SF_q(
            *(_QWORD *)(v9 + 720),
            2u,
            6u,
            0xDu,
            (__int64)&WPP_cba661a5fac33a5a25e36f38510e9bbc_Traceguids,
            a3);
          return (unsigned int)-1073741631;
        }
        else
        {
          v13 = (KSPIN_LOCK *)(a3 + 1424);
          v11 = 259;
          *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
          v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1424));
          v15 = *(_QWORD *)(a3 + 80);
          v16 = v14;
          *(_QWORD *)(a3 + 1184) = a1;
          v17 = PciBus_PowerReference(v15, 1);
          if ( !v17 )
            PciBus_QueueChildD0Irp(a3);
          KeReleaseSpinLock(v13, v16);
          if ( v17 )
            PciDevice_RetireD0Irp((unsigned __int16 *)a3, v18, v19);
        }
        return v11;
      case 2u:
      case 3u:
        PciBus_PowerReference(*(_QWORD *)(a3 + 80), 2);
        break;
      case 4u:
        break;
      default:
        return v11;
    }
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1416));
    if ( (*(_DWORD *)(a3 + 1432) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1432), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1416), v12);
    v11 = PciPowerDownDevice(a3, v7, v8, a1);
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 1);
    return v11;
  }
  return 3221225485LL;
}
