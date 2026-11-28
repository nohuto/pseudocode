/*
 * XREFs of HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003A5C
 * Callers:
 *     HIDSM_CheckingIfNeedToBeArmedForWakeOnSx @ 0x1C0003A40 (HIDSM_CheckingIfNeedToBeArmedForWakeOnSx.c)
 * Callees:
 *     WPP_RECORDER_SF_qDDLD @ 0x1C0004518 (WPP_RECORDER_SF_qDDLD.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C000746C (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_q @ 0x1C000811C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0016A94 (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall HidpFdoShouldDeviceBeArmedForWakeForSx(__int64 a1)
{
  KSPIN_LOCK *v1; // r14
  KIRQL v3; // al
  int v4; // r8d
  int v5; // r9d
  __int64 v6; // rbp
  KIRQL v7; // r15
  signed __int32 v8; // edi
  PVOID v9; // rdx
  bool v10; // zf
  int v11; // edx
  unsigned int v12; // edi
  unsigned int *v13; // rdx
  unsigned int v14; // r8d
  unsigned int v15; // ecx
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rdx
  int v20; // ecx
  char v21; // [rsp+30h] [rbp-38h]
  __int64 v22; // [rsp+38h] [rbp-30h]

  v1 = (KSPIN_LOCK *)(a1 + 416);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 416));
  v6 = *(_QWORD *)(a1 + 400);
  v7 = v3;
  v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 512), 0, 0);
  v9 = *(PVOID *)(a1 + 200);
  if ( !v9 || (v10 = v9 == MmBadPointer, v11 = 1, v10) )
    v11 = 0;
  WPP_RECORDER_SF_qDDLD(*(_QWORD *)(a1 + 600), v11, v4, v5);
  if ( v6 == a1 + 400 && (!*(_BYTE *)(a1 + 517) || v8) )
    v12 = 2001;
  else
    v12 = 2017;
  KeReleaseSpinLock(v1, v7);
  if ( v12 == 2001 )
  {
    v13 = *(unsigned int **)(a1 + 200);
    if ( !v13 || v13 == MmBadPointer || (v14 = *v13, v15 = 0, !*v13) )
    {
LABEL_12:
      LOBYTE(v13) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 600),
        (_DWORD)v13,
        9,
        23,
        (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids,
        *(_QWORD *)a1);
      goto LABEL_13;
    }
    while ( 1 )
    {
      v13 = *(unsigned int **)(*(_QWORD *)(a1 + 216) + 8LL * v15);
      if ( *((_BYTE *)v13 + 290) == 1 )
        break;
      if ( ++v15 >= v14 )
        goto LABEL_12;
    }
    v17 = *((_QWORD *)v13 + 12);
    v22 = *((_QWORD *)v13 + 10);
    v18 = v13[10];
    LOBYTE(v13) = 4;
    WPP_RECORDER_SF_qdq(
      *(_QWORD *)(a1 + 600),
      (_DWORD)v13,
      9,
      21,
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids,
      *(_QWORD *)(v17 + 32),
      v18,
      v22);
    v12 = 2017;
  }
  v19 = *(int *)(a1 + 288);
  v20 = *(_DWORD *)(a1 + 4 * v19 + 240);
  *(_DWORD *)(a1 + 1744) = v20;
  if ( v20 )
    return v12;
  v21 = v19;
  LOBYTE(v19) = 2;
  WPP_RECORDER_SF_qL(
    *(_QWORD *)(a1 + 600),
    v19,
    9,
    22,
    (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids,
    *(_QWORD *)a1,
    v21);
  v12 = 2001;
LABEL_13:
  *(_DWORD *)(a1 + 1744) = 4;
  return v12;
}
