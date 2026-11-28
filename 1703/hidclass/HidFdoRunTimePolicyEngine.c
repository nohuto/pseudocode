/*
 * XREFs of HidFdoRunTimePolicyEngine @ 0x1C0005BB0
 * Callers:
 *     HidpIrpMajorClose @ 0x1C00011E0 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C0001740 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00021A0 (HidpIrpMajorDeviceControl.c)
 *     HidFdoStartRunTimePolicyEngine @ 0x1C00049C8 (HidFdoStartRunTimePolicyEngine.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0007568 (HidpFdoUpdatePdosInStableState.c)
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C0017A40 (HidFdoUpdateIdleEnabledInWmi.c)
 *     HidpFdoNotifyLowPowerEpoch @ 0x1C0017AE4 (HidpFdoNotifyLowPowerEpoch.c)
 *     HidpFdoNotifyMonitorDim @ 0x1C0017B60 (HidpFdoNotifyMonitorDim.c)
 *     HidpFdoNotifyMonitorOff @ 0x1C0017BDC (HidpFdoNotifyMonitorOff.c)
 *     HidpFdoUpdateOpenHandleCount @ 0x1C0017F94 (HidpFdoUpdateOpenHandleCount.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002FC0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_qDlll @ 0x1C0005FC0 (WPP_RECORDER_SF_qDlll.c)
 *     WPP_RECORDER_SF_qDDDDDDDDDDDLDLLLLLLLL @ 0x1C00060A0 (WPP_RECORDER_SF_qDDDDDDDDDDDLDLLLLLLLL.c)
 *     WPP_RECORDER_SF_qLDDLLDD @ 0x1C0006310 (WPP_RECORDER_SF_qLDDLLDD.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007D3C (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_q @ 0x1C0007F28 (WPP_RECORDER_SF_q.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C0017D14 (HidpFdoPoFxUpdateIdleTimeout.c)
 */

KSPIN_LOCK *__fastcall HidFdoRunTimePolicyEngine(__int64 a1, KIRQL *a2)
{
  int v2; // eax
  unsigned int v4; // r15d
  KSPIN_LOCK *result; // rax
  int v6; // ecx
  __m128i v7; // xmm0
  unsigned int v8; // r13d
  __int64 v9; // rbx
  int v10; // r14d
  unsigned int v11; // r12d
  unsigned int v12; // eax
  int v13; // r13d
  int v14; // edx
  int v15; // r8d
  int v16; // r9d
  unsigned int v17; // r14d
  int v18; // r8d
  int v19; // r9d
  KIRQL v20; // al
  int v21; // [rsp+28h] [rbp-140h]
  unsigned int v22; // [rsp+E8h] [rbp-80h]
  __int64 v23; // [rsp+E8h] [rbp-80h]
  int v24; // [rsp+F8h] [rbp-70h]
  int v25; // [rsp+FCh] [rbp-6Ch]
  int v26; // [rsp+100h] [rbp-68h]
  int v27; // [rsp+104h] [rbp-64h]
  int v28; // [rsp+108h] [rbp-60h]
  int v29; // [rsp+10Ch] [rbp-5Ch]
  int v30; // [rsp+110h] [rbp-58h]
  unsigned int v31; // [rsp+114h] [rbp-54h]
  unsigned int v32; // [rsp+118h] [rbp-50h]
  unsigned int v33; // [rsp+11Ch] [rbp-4Ch]
  __int64 v34; // [rsp+130h] [rbp-38h]
  int v35; // [rsp+1A8h] [rbp+40h]
  char v36; // [rsp+1A8h] [rbp+40h]
  KIRQL *v37; // [rsp+1B0h] [rbp+48h]
  int v38; // [rsp+1B8h] [rbp+50h]
  int v39; // [rsp+1C0h] [rbp+58h]

  v37 = a2;
  v2 = *(_DWORD *)(a1 + 1696);
  if ( (v2 & 1) == 0 )
  {
    v4 = v22;
    *(_DWORD *)(a1 + 1696) = v2 | 1;
    result = (KSPIN_LOCK *)(a1 + 1688);
    while ( 1 )
    {
      v6 = *(_DWORD *)(a1 + 176);
      v7 = *(__m128i *)(a1 + 1648);
      *(_DWORD *)(a1 + 1696) &= ~2u;
      v8 = *(_DWORD *)(a1 + 1672);
      v30 = v6;
      v34 = *(_QWORD *)(a1 + 1664);
      KeReleaseSpinLock(result, *a2);
      v9 = *(_QWORD *)(a1 + 1676);
      v39 = (v8 >> 11) & 1;
      v10 = (v8 >> 9) & 1;
      v11 = _mm_cvtsi128_si32(_mm_srli_si128(v7, 12));
      v24 = (v8 >> 10) & 1;
      v29 = (v8 >> 8) & 1;
      v31 = _mm_cvtsi128_si32(_mm_srli_si128(v7, 8));
      v26 = (v8 >> 7) & 1;
      v25 = (v8 >> 6) & 1;
      v35 = (v8 >> 4) & 3;
      v28 = (v8 >> 3) & 1;
      v27 = (v8 >> 2) & 1;
      v12 = v8 >> 1;
      v13 = v8 & 1;
      v38 = v12 & 1;
      v32 = _mm_cvtsi128_si32(_mm_srli_si128(v7, 4));
      v33 = _mm_cvtsi128_si32(v7);
      WPP_RECORDER_SF_qDDDDDDDDDDDLDLLLLLLLL(*(_QWORD *)(a1 + 592), v33 / 0x2710, v32 / 0x2710, v31 / 0x2710);
      if ( !v10 )
        break;
      if ( v30 == 1 && v35 == 1 && !v38 )
      {
        if ( v39 )
          v11 = v31;
        v4 &= 0xFFFFFFFC;
        HIDWORD(v23) = v11;
        v36 = 3 - (v39 != 0);
      }
      else if ( v29 && (v35 == 1 || *(_BYTE *)(a1 + 1824) && v35) )
      {
        v11 = v32;
        v4 = v4 & 0xFFFFFFFC | 2;
        HIDWORD(v23) = v32;
        v36 = 4;
      }
      else if ( v13 )
      {
        if ( !v24 )
        {
          v36 = 6;
          goto LABEL_10;
        }
        v11 = v34;
        v4 = v4 & 0xFFFFFFFC | 2;
        HIDWORD(v23) = v34;
        v36 = 5;
      }
      else if ( v25 )
      {
        if ( !v26 )
        {
          v36 = 8;
          goto LABEL_10;
        }
        v11 = 0;
        v36 = 7;
        HIDWORD(v23) = 0;
        v4 = v4 & 0xFFFFFFFC | 2;
      }
      else
      {
        if ( !v27 || !v28 || *(int *)(a1 + 268) <= 0 || *(int *)(a1 + 272) <= 0 )
        {
          v36 = 11;
LABEL_10:
          HIDWORD(v23) = HIDWORD(v9);
          v4 = v4 & 0xFFFFFFFC | 1;
          v11 = HIDWORD(v9);
          goto LABEL_11;
        }
        if ( HIDWORD(v34) )
        {
          v11 = HIDWORD(v34);
          v36 = 9;
        }
        else
        {
          v11 = v33;
          v36 = 10;
        }
        HIDWORD(v23) = v11;
        v4 = v4 & 0xFFFFFFFC | 2;
      }
LABEL_11:
      LODWORD(v23) = v4;
      WPP_RECORDER_SF_qDlll(*(_QWORD *)(a1 + 592), v14, v15, v16);
      v17 = ((unsigned int)v9 >> 1) & 1;
      LODWORD(v9) = v9 & 1;
      WPP_RECORDER_SF_qLDDLLDD(
        *(_QWORD *)(a1 + 592),
        HIDWORD(v9) / 0x2710,
        v18,
        v19,
        v21,
        *(_QWORD *)a1,
        v36,
        v9,
        v4 & 1,
        HIDWORD(v9) / 0x2710,
        v11 / 0x2710,
        v17,
        (v4 & 2) != 0);
      *(_QWORD *)(a1 + 1676) = v23;
      if ( (v4 & 1) == (_DWORD)v9 )
      {
        if ( ((v4 >> 1) & 1) != v17 )
        {
          HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 2LL);
          if ( v11 != HIDWORD(v9) )
            goto LABEL_47;
          goto LABEL_48;
        }
        if ( v11 != HIDWORD(v9) )
          goto LABEL_43;
      }
      else
      {
        if ( (v4 & 1) == 0 )
        {
          if ( v11 == HIDWORD(v9) )
            goto LABEL_48;
LABEL_47:
          HidpFdoPoFxUpdateIdleTimeout(a1, v11);
LABEL_48:
          HidpFdoReleasePoFxPowerReferenceWithTag(a1, 2, 0);
          goto LABEL_14;
        }
        HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 2LL);
        if ( v11 != HIDWORD(v9) )
LABEL_43:
          HidpFdoPoFxUpdateIdleTimeout(a1, v11);
      }
LABEL_14:
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1688));
      a2 = v37;
      *v37 = v20;
      result = (KSPIN_LOCK *)(a1 + 1688);
      if ( (*(_DWORD *)(a1 + 1696) & 2) == 0 )
      {
        *(_DWORD *)(a1 + 1696) &= ~1u;
        return result;
      }
    }
    v36 = 1;
    goto LABEL_10;
  }
  *(_DWORD *)(a1 + 1696) = v2 | 2;
  LOBYTE(a2) = 4;
  return (KSPIN_LOCK *)WPP_RECORDER_SF_q(
                         *(_QWORD *)(a1 + 592),
                         (_DWORD)a2,
                         9,
                         47,
                         (__int64)&WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids,
                         *(_QWORD *)a1);
}
