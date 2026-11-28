/*
 * XREFs of HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003774
 * Callers:
 *     HIDSM_CheckingIfNeedToBeArmedForWakeOnSx @ 0x1C0003760 (HIDSM_CheckingIfNeedToBeArmedForWakeOnSx.c)
 * Callees:
 *     WPP_RECORDER_SF_qdq @ 0x1C00071B4 (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_q @ 0x1C0007F28 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0013DB0 (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall HidpFdoShouldDeviceBeArmedForWakeForSx(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // cl
  unsigned int v4; // edi
  unsigned int v5; // edx
  _DWORD *v6; // rcx
  __int64 v7; // r9
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  int v13; // ecx
  char v14; // [rsp+30h] [rbp-18h]

  v1 = (KSPIN_LOCK *)(a1 + 416);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 416));
  if ( *(_QWORD *)(a1 + 400) == a1 + 400
    && (!*(_BYTE *)(a1 + 517) || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 512), 0, 0)) )
  {
    v4 = 2001;
  }
  else
  {
    v4 = 2017;
  }
  KeReleaseSpinLock(v1, v3);
  if ( v4 == 2001 )
  {
    v6 = *(_DWORD **)(a1 + 200);
    if ( !v6 || v6 == MmBadPointer || (v5 = 0, !*v6) )
    {
LABEL_11:
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v5) = 5;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 592),
          v5,
          9,
          22,
          (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
          *(_QWORD *)a1);
      }
      goto LABEL_13;
    }
    v7 = *(_QWORD *)(a1 + 216);
    while ( *(_BYTE *)(*(_QWORD *)(v7 + 8LL * v5) + 290LL) != 1 )
    {
      if ( ++v5 >= *v6 )
        goto LABEL_11;
    }
    v9 = *(_QWORD *)(v7 + 8LL * v5);
    v10 = *(_QWORD *)(v9 + 96);
    v11 = *(_QWORD *)(v10 + 32);
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_qdq(
      *(_QWORD *)(a1 + 592),
      v10,
      9,
      20,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
      v11,
      *(_DWORD *)(v9 + 40),
      *(_QWORD *)(v9 + 80));
    v4 = 2017;
  }
  v12 = *(int *)(a1 + 288);
  v13 = *(_DWORD *)(a1 + 4 * v12 + 240);
  *(_DWORD *)(a1 + 1736) = v13;
  if ( v13 )
    return v4;
  v14 = v12;
  LOBYTE(v12) = 2;
  WPP_RECORDER_SF_qL(
    *(_QWORD *)(a1 + 592),
    v12,
    9,
    21,
    (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
    *(_QWORD *)a1,
    v14);
  v4 = 2001;
LABEL_13:
  *(_DWORD *)(a1 + 1736) = 4;
  return v4;
}
