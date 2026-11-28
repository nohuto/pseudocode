/*
 * XREFs of HidFdoRunTimePolicyEngine @ 0x1C0007140
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002CE0 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorCreate @ 0x1C0003610 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorClose @ 0x1C0003C70 (HidpIrpMajorClose.c)
 *     HidFdoStartRunTimePolicyEngine @ 0x1C0005928 (HidFdoStartRunTimePolicyEngine.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000603C (HidpFdoUpdatePdosInStableState.c)
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C0013D3C (HidFdoUpdateIdleEnabledInWmi.c)
 *     HidpFdoNotifyLowPowerEpoch @ 0x1C0013DF8 (HidpFdoNotifyLowPowerEpoch.c)
 *     HidpFdoNotifyMonitorDim @ 0x1C0013E68 (HidpFdoNotifyMonitorDim.c)
 *     HidpFdoNotifyMonitorOff @ 0x1C0013ED8 (HidpFdoNotifyMonitorOff.c)
 *     HidpFdoUpdateOpenHandleCount @ 0x1C0014378 (HidpFdoUpdateOpenHandleCount.c)
 * Callees:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C00060DC (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C0013FEC (HidpFdoPoFxUpdateIdleTimeout.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0014050 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 */

__int64 __fastcall HidFdoRunTimePolicyEngine(__int64 a1, KIRQL *a2)
{
  int v2; // eax
  unsigned int v5; // edi
  bool v6; // r12
  int v7; // esi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rsi
  int v10; // r8d
  __int64 result; // rax
  int v12; // ecx
  int v13; // edx
  __int128 v14; // [rsp+20h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-20h]
  unsigned int v16; // [rsp+70h] [rbp+20h]
  __int64 v17; // [rsp+70h] [rbp+20h]
  int v18; // [rsp+84h] [rbp+34h]

  v2 = *(_DWORD *)(a1 + 1680);
  if ( (v2 & 1) == 0 )
  {
    v5 = v16;
    *(_DWORD *)(a1 + 1680) = v2 | 1;
    while ( 1 )
    {
      *(_DWORD *)(a1 + 1680) &= ~2u;
      v6 = *(_DWORD *)(a1 + 176) == 1;
      v7 = *(_DWORD *)(a1 + 1656);
      v14 = *(_OWORD *)(a1 + 1632);
      v15 = *(_QWORD *)(a1 + 1648);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1672), *a2);
      v8 = *(_QWORD *)(a1 + 1660);
      v18 = HIDWORD(v8);
      if ( (v7 & 0x100) == 0 )
        break;
      if ( v6 && (v7 & 0x10) != 0 && (v7 & 2) == 0 )
      {
        v12 = HIDWORD(v14);
        if ( (v7 & 0x400) != 0 )
          v12 = DWORD2(v14);
        v5 &= 0xFFFFFFFC;
        LODWORD(v9) = v12;
        HIDWORD(v17) = v12;
      }
      else if ( (v7 & 0x80u) != 0 && (v7 & 0x10) != 0 )
      {
        LODWORD(v9) = DWORD1(v14);
        v5 = v5 & 0xFFFFFFFC | 2;
        HIDWORD(v17) = DWORD1(v14);
      }
      else if ( (v7 & 1) != 0 )
      {
        if ( (v7 & 0x200) == 0 )
          goto LABEL_9;
        LODWORD(v9) = v15;
        v5 = v5 & 0xFFFFFFFC | 2;
        HIDWORD(v17) = v15;
      }
      else if ( (v7 & 0x20) != 0 )
      {
        if ( (v7 & 0x40) == 0 )
          goto LABEL_9;
        LODWORD(v9) = 0;
        HIDWORD(v17) = 0;
        v5 = v5 & 0xFFFFFFFC | 2;
      }
      else
      {
        if ( (v7 & 4) == 0 || (v7 & 8) == 0 || *(int *)(a1 + 268) <= 0 || *(int *)(a1 + 272) <= 0 )
        {
LABEL_9:
          LODWORD(v9) = HIDWORD(v8);
          HIDWORD(v17) = HIDWORD(v8);
LABEL_10:
          v5 = v5 & 0xFFFFFFFC | 1;
          goto LABEL_11;
        }
        v13 = v14;
        if ( HIDWORD(v15) )
          v13 = HIDWORD(v15);
        v5 = v5 & 0xFFFFFFFC | 2;
        HIDWORD(v17) = v13;
        LODWORD(v9) = v13;
      }
LABEL_11:
      LODWORD(v17) = v5;
      v10 = v5 & 1;
      *(_QWORD *)(a1 + 1660) = v17;
      if ( v10 == (v8 & 1) )
      {
        if ( (((unsigned __int8)v5 ^ (unsigned __int8)v8) & 2) != 0 )
        {
          HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 2u, v10);
          if ( (_DWORD)v9 != v18 )
            goto LABEL_42;
          goto LABEL_43;
        }
        if ( (_DWORD)v9 != HIDWORD(v8) )
          goto LABEL_38;
      }
      else
      {
        if ( (v5 & 1) == 0 )
        {
          if ( (_DWORD)v9 == HIDWORD(v8) )
            goto LABEL_43;
LABEL_42:
          HidpFdoPoFxUpdateIdleTimeout(a1, (unsigned int)v9);
LABEL_43:
          HidpFdoReleasePoFxPowerReferenceWithTag(a1, 2LL);
          goto LABEL_14;
        }
        HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 2u, v10);
        if ( (_DWORD)v9 != v18 )
LABEL_38:
          HidpFdoPoFxUpdateIdleTimeout(a1, (unsigned int)v9);
      }
LABEL_14:
      *a2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1672));
      result = *(unsigned int *)(a1 + 1680);
      if ( (result & 2) == 0 )
      {
        *(_DWORD *)(a1 + 1680) &= ~1u;
        return result;
      }
    }
    v9 = HIDWORD(v8);
    HIDWORD(v17) = HIDWORD(*(_QWORD *)(a1 + 1660));
    goto LABEL_10;
  }
  result = v2 | 2u;
  *(_DWORD *)(a1 + 1680) = result;
  return result;
}
