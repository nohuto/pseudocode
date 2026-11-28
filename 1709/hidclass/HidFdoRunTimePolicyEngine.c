/*
 * XREFs of HidFdoRunTimePolicyEngine @ 0x1C0005E40
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001110 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C0001660 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0002090 (HidpIrpMajorDeviceControl.c)
 *     HidFdoStartRunTimePolicyEngine @ 0x1C0004BA0 (HidFdoStartRunTimePolicyEngine.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0007804 (HidpFdoUpdatePdosInStableState.c)
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C00181B0 (HidFdoUpdateIdleEnabledInWmi.c)
 *     HidpFdoNotifyInputSuppression @ 0x1C0018254 (HidpFdoNotifyInputSuppression.c)
 *     HidpFdoNotifyLowPowerEpoch @ 0x1C00182D0 (HidpFdoNotifyLowPowerEpoch.c)
 *     HidpFdoNotifyMonitorDim @ 0x1C001834C (HidpFdoNotifyMonitorDim.c)
 *     HidpFdoNotifyMonitorOff @ 0x1C00183C8 (HidpFdoNotifyMonitorOff.c)
 *     HidpFdoUpdateOpenHandleCount @ 0x1C0018784 (HidpFdoUpdateOpenHandleCount.c)
 * Callees:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0002D80 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002F30 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_qDlll @ 0x1C0006260 (WPP_RECORDER_SF_qDlll.c)
 *     WPP_RECORDER_SF_qDDDDDDDDDDDLDLLLLLLLL @ 0x1C0006340 (WPP_RECORDER_SF_qDDDDDDDDDDDLDLLLLLLLL.c)
 *     WPP_RECORDER_SF_qLDDLLDD @ 0x1C00065B0 (WPP_RECORDER_SF_qLDDLLDD.c)
 *     WPP_RECORDER_SF_q @ 0x1C000811C (WPP_RECORDER_SF_q.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C0018504 (HidpFdoPoFxUpdateIdleTimeout.c)
 */

__int64 __fastcall HidFdoRunTimePolicyEngine(__int64 a1, KIRQL *a2)
{
  int v2; // eax
  unsigned int v4; // r15d
  KSPIN_LOCK *v5; // rcx
  __m128i v6; // xmm0
  unsigned int v7; // esi
  __int64 v8; // xmm1_8
  int v9; // eax
  __int64 v10; // rbx
  int v11; // r13d
  unsigned int v12; // r12d
  int v13; // r14d
  int v14; // esi
  int v15; // edx
  int v16; // r8d
  int v17; // r9d
  unsigned int v18; // r14d
  int v19; // r8d
  int v20; // r9d
  KIRQL v21; // al
  int v22; // eax
  __int64 result; // rax
  int v24; // [rsp+28h] [rbp-140h]
  unsigned int v25; // [rsp+E8h] [rbp-80h]
  __int64 v26; // [rsp+E8h] [rbp-80h]
  int v27; // [rsp+F8h] [rbp-70h]
  int v28; // [rsp+FCh] [rbp-6Ch]
  int v29; // [rsp+100h] [rbp-68h]
  int v30; // [rsp+104h] [rbp-64h]
  int v31; // [rsp+108h] [rbp-60h]
  int v32; // [rsp+10Ch] [rbp-5Ch]
  int v33; // [rsp+114h] [rbp-54h]
  unsigned int v34; // [rsp+118h] [rbp-50h]
  __int16 v35; // [rsp+11Ch] [rbp-4Ch]
  unsigned int v36; // [rsp+120h] [rbp-48h]
  int v37; // [rsp+1A8h] [rbp+40h]
  char v38; // [rsp+1A8h] [rbp+40h]
  KIRQL *v39; // [rsp+1B0h] [rbp+48h]
  int v40; // [rsp+1B8h] [rbp+50h]
  unsigned int v41; // [rsp+1C0h] [rbp+58h]

  v39 = a2;
  v2 = *(_DWORD *)(a1 + 1704);
  if ( (v2 & 1) == 0 )
  {
    v4 = v25;
    *(_DWORD *)(a1 + 1704) = v2 | 1;
    v5 = (KSPIN_LOCK *)(a1 + 1696);
    while ( 1 )
    {
      v6 = *(__m128i *)(a1 + 1656);
      v7 = *(_DWORD *)(a1 + 1680);
      v8 = *(_QWORD *)(a1 + 1672);
      v9 = *(_DWORD *)(a1 + 176);
      *(_DWORD *)(a1 + 1704) &= ~2u;
      v35 = v7;
      v33 = v9;
      KeReleaseSpinLock(v5, *a2);
      v10 = *(_QWORD *)(a1 + 1684);
      v28 = (v7 >> 10) & 1;
      v11 = (v7 >> 11) & 1;
      v12 = _mm_cvtsi128_si32(_mm_srli_si128(v6, 12));
      v30 = (v7 >> 7) & 1;
      v13 = (v7 >> 9) & 1;
      v34 = _mm_cvtsi128_si32(_mm_srli_si128(v6, 8));
      v29 = (v7 >> 6) & 1;
      v37 = (v7 >> 4) & 3;
      v32 = (v7 >> 3) & 1;
      v31 = (v7 >> 2) & 1;
      v40 = (v7 >> 1) & 1;
      v27 = v7 & 1;
      v41 = _mm_cvtsi128_si32(_mm_srli_si128(v6, 4));
      v36 = _mm_cvtsi128_si32(v6);
      v14 = (v7 >> 8) & 1;
      WPP_RECORDER_SF_qDDDDDDDDDDDLDLLLLLLLL(*(_QWORD *)(a1 + 600), v36 / 0x2710, v41 / 0x2710, v34 / 0x2710);
      if ( !v13 )
        break;
      if ( v33 == 1 && v37 == 1 && !v40 )
      {
        if ( v11 )
          v12 = v34;
        v4 &= 0xFFFFFFFC;
        HIDWORD(v26) = v12;
        v38 = (v11 ^ 1) + 2;
      }
      else if ( (v35 & 0x1000) != 0 && (v37 == 1 || *(_BYTE *)(a1 + 1832) && v37) )
      {
        v12 = v41;
        v4 = v4 & 0xFFFFFFFC | 2;
        HIDWORD(v26) = v41;
        v38 = 12;
      }
      else if ( v14 && (v37 == 1 || *(_BYTE *)(a1 + 1832) && v37) )
      {
        v12 = v41;
        v4 = v4 & 0xFFFFFFFC | 2;
        HIDWORD(v26) = v41;
        v38 = 4;
      }
      else if ( v27 )
      {
        if ( !v28 )
        {
          v38 = 6;
          goto LABEL_11;
        }
        v12 = v8;
        v4 = v4 & 0xFFFFFFFC | 2;
        HIDWORD(v26) = v8;
        v38 = 5;
      }
      else if ( v29 )
      {
        if ( !v30 )
        {
          v38 = 8;
          goto LABEL_11;
        }
        v12 = 0;
        v38 = 7;
        HIDWORD(v26) = 0;
        v4 = v4 & 0xFFFFFFFC | 2;
      }
      else
      {
        if ( !v31 || !v32 || *(int *)(a1 + 268) <= 0 || *(int *)(a1 + 272) <= 0 )
        {
          v38 = 11;
LABEL_11:
          HIDWORD(v26) = HIDWORD(v10);
          v4 = v4 & 0xFFFFFFFC | 1;
          v12 = HIDWORD(v10);
          goto LABEL_12;
        }
        if ( HIDWORD(v8) )
        {
          v12 = HIDWORD(v8);
          v38 = 9;
        }
        else
        {
          v12 = v36;
          v38 = 10;
        }
        HIDWORD(v26) = v12;
        v4 = v4 & 0xFFFFFFFC | 2;
      }
LABEL_12:
      LODWORD(v26) = v4;
      WPP_RECORDER_SF_qDlll(*(_QWORD *)(a1 + 600), v15, v16, v17);
      v18 = ((unsigned int)v10 >> 1) & 1;
      LODWORD(v10) = v10 & 1;
      WPP_RECORDER_SF_qLDDLLDD(
        *(_QWORD *)(a1 + 600),
        HIDWORD(v10) / 0x2710,
        v19,
        v20,
        v24,
        *(_QWORD *)a1,
        v38,
        v10,
        v4 & 1,
        HIDWORD(v10) / 0x2710,
        v12 / 0x2710,
        v18,
        (v4 & 2) != 0);
      *(_QWORD *)(a1 + 1684) = v26;
      if ( (v4 & 1) == (_DWORD)v10 )
      {
        if ( ((v4 >> 1) & 1) != v18 )
        {
          HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 2u, 0);
          if ( v12 != HIDWORD(v10) )
            goto LABEL_52;
          goto LABEL_53;
        }
        if ( v12 != HIDWORD(v10) )
          goto LABEL_48;
      }
      else
      {
        if ( (v4 & 1) == 0 )
        {
          if ( v12 == HIDWORD(v10) )
            goto LABEL_53;
LABEL_52:
          HidpFdoPoFxUpdateIdleTimeout(a1, v12);
LABEL_53:
          HidpFdoReleasePoFxPowerReferenceWithTag(a1, 2, 0);
          goto LABEL_15;
        }
        HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 2u, 0);
        if ( v12 != HIDWORD(v10) )
LABEL_48:
          HidpFdoPoFxUpdateIdleTimeout(a1, v12);
      }
LABEL_15:
      v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1696));
      a2 = v39;
      v5 = (KSPIN_LOCK *)(a1 + 1696);
      *v39 = v21;
      v22 = *(_DWORD *)(a1 + 1704);
      if ( (v22 & 2) == 0 )
      {
        result = v22 & 0xFFFFFFFE;
        *(_DWORD *)(a1 + 1704) = result;
        return result;
      }
    }
    v38 = 1;
    goto LABEL_11;
  }
  *(_DWORD *)(a1 + 1704) = v2 | 2;
  LOBYTE(a2) = 4;
  return WPP_RECORDER_SF_q(
           *(_QWORD *)(a1 + 600),
           (_DWORD)a2,
           9,
           49,
           (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids,
           *(_QWORD *)a1);
}
