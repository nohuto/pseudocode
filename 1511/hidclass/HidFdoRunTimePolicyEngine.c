/*
 * XREFs of HidFdoRunTimePolicyEngine @ 0x1C0005C60
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002870 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorCreate @ 0x1C0003180 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorClose @ 0x1C00037E0 (HidpIrpMajorClose.c)
 *     HidFdoStartRunTimePolicyEngine @ 0x1C0005964 (HidFdoStartRunTimePolicyEngine.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C00059AC (HidpFdoUpdatePdosInStableState.c)
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C00134B4 (HidFdoUpdateIdleEnabledInWmi.c)
 *     HidpFdoNotifyLowPowerEpoch @ 0x1C0013570 (HidpFdoNotifyLowPowerEpoch.c)
 *     HidpFdoNotifyMonitorDim @ 0x1C00135E0 (HidpFdoNotifyMonitorDim.c)
 *     HidpFdoNotifyMonitorOff @ 0x1C0013650 (HidpFdoNotifyMonitorOff.c)
 *     HidpFdoUpdateOpenHandleCount @ 0x1C0013AC8 (HidpFdoUpdateOpenHandleCount.c)
 * Callees:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0005A4C (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C001375C (HidpFdoPoFxUpdateIdleTimeout.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C00137C0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 */

__int64 __fastcall HidFdoRunTimePolicyEngine(__int64 a1, KIRQL *a2)
{
  int v2; // eax
  __int64 result; // rax
  unsigned int v6; // edi
  bool v7; // r14
  int v8; // ebx
  int v9; // r8d
  unsigned __int64 v10; // rax
  int v11; // ecx
  unsigned __int64 v12; // rbx
  int v13; // edx
  __int128 v14; // [rsp+20h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-20h]
  unsigned int v16; // [rsp+70h] [rbp+20h]
  __int64 v17; // [rsp+70h] [rbp+20h]
  int v18; // [rsp+84h] [rbp+34h]

  v2 = *(_DWORD *)(a1 + 1680);
  if ( (v2 & 1) != 0 )
  {
    result = v2 | 2u;
    *(_DWORD *)(a1 + 1680) = result;
    return result;
  }
  v6 = v16;
  *(_DWORD *)(a1 + 1680) = v2 | 1;
  do
  {
    *(_DWORD *)(a1 + 1680) &= ~2u;
    v7 = *(_DWORD *)(a1 + 176) == 1;
    v8 = *(_DWORD *)(a1 + 1656);
    v14 = *(_OWORD *)(a1 + 1632);
    v15 = *(_QWORD *)(a1 + 1648);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1672), *a2);
    v10 = *(_QWORD *)(a1 + 1660);
    v18 = HIDWORD(v10);
    if ( (v8 & 0x100) == 0 )
      goto LABEL_27;
    if ( v7 && (v8 & 0x10) != 0 && (v8 & 2) == 0 )
    {
      v11 = HIDWORD(v14);
      if ( (v8 & 0x400) != 0 )
        v11 = DWORD2(v14);
      v6 &= 0xFFFFFFFC;
      LODWORD(v12) = v11;
      HIDWORD(v17) = v11;
      goto LABEL_29;
    }
    if ( (v8 & 0x80u) != 0 && (v8 & 0x10) != 0 )
    {
      LODWORD(v12) = DWORD1(v14);
      v6 = v6 & 0xFFFFFFFC | 2;
LABEL_28:
      HIDWORD(v17) = v12;
      goto LABEL_29;
    }
    if ( (v8 & 1) != 0 )
    {
      if ( (v8 & 0x200) != 0 )
      {
        LODWORD(v12) = v15;
        v6 = v6 & 0xFFFFFFFC | 2;
        goto LABEL_28;
      }
LABEL_27:
      v12 = HIDWORD(v10);
      v6 = v6 & 0xFFFFFFFC | 1;
      goto LABEL_28;
    }
    if ( (v8 & 0x20) != 0 )
    {
      if ( (v8 & 0x40) != 0 )
      {
        LODWORD(v12) = 0;
        v6 = v6 & 0xFFFFFFFC | 2;
        goto LABEL_28;
      }
      goto LABEL_27;
    }
    if ( (v8 & 4) == 0 || (v8 & 8) == 0 || *(int *)(a1 + 268) <= 0 || *(int *)(a1 + 272) <= 0 )
      goto LABEL_27;
    v13 = v14;
    if ( HIDWORD(v15) )
      v13 = HIDWORD(v15);
    v6 = v6 & 0xFFFFFFFC | 2;
    HIDWORD(v17) = v13;
    LODWORD(v12) = v13;
LABEL_29:
    LODWORD(v17) = v6;
    *(_QWORD *)(a1 + 1660) = v17;
    if ( (v6 & 1) == (v10 & 1) )
    {
      if ( (((unsigned __int8)v6 ^ (unsigned __int8)v10) & 2) == 0 )
        goto LABEL_32;
      HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 2u, v9);
    }
    else if ( (v6 & 1) != 0 )
    {
      HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 2u, v9);
LABEL_32:
      if ( (_DWORD)v12 != v18 )
        HidpFdoPoFxUpdateIdleTimeout(a1, (unsigned int)v12);
      goto LABEL_34;
    }
    if ( (_DWORD)v12 != v18 )
      HidpFdoPoFxUpdateIdleTimeout(a1, (unsigned int)v12);
    HidpFdoReleasePoFxPowerReferenceWithTag(a1, 2LL);
LABEL_34:
    *a2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1672));
    result = *(unsigned int *)(a1 + 1680);
  }
  while ( (result & 2) != 0 );
  *(_DWORD *)(a1 + 1680) &= ~1u;
  return result;
}
