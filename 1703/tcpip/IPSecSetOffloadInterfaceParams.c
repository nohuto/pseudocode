/*
 * XREFs of IPSecSetOffloadInterfaceParams @ 0x1C00831D0
 * Callers:
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0084908 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00851F0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C00BD010 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecDestroyItomIfdb @ 0x1C021A46C (IPSecDestroyItomIfdb.c)
 * Callees:
 *     IPsecItomModifyFlagsAtomic @ 0x1C0083360 (IPsecItomModifyFlagsAtomic.c)
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C0083390 (IPSecCapabilityHasIPsecOffloadV2.c)
 *     IPSecCapabilityHasIPsecOffloadV1 @ 0x1C00833BC (IPSecCapabilityHasIPsecOffloadV1.c)
 *     IPSecRefNlInterface @ 0x1C00833FC (IPSecRefNlInterface.c)
 *     IPSecDeRefNlInterface @ 0x1C00BD98C (IPSecDeRefNlInterface.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IPSecCapabilityHasIPsecLSOOffloadV2 @ 0x1C0180804 (IPSecCapabilityHasIPsecLSOOffloadV2.c)
 *     IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1C018082C (IPSecCapabilityHasIPv4IPsecOffloadV2.c)
 *     IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1C0180850 (IPSecCapabilityHasIPv6IPsecOffloadV2.c)
 */

void __fastcall IPSecSetOffloadInterfaceParams(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        __int64 a8,
        __int64 a9)
{
  int v10; // ebx
  _DWORD *v13; // r9
  unsigned int v14; // r10d
  unsigned int v15; // r11d
  _BYTE *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // r11d
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int v22; // r11d
  unsigned int v23; // r10d
  unsigned int v24; // r10d
  unsigned int v25; // r10d
  unsigned int v26; // r10d
  unsigned int v27; // r10d
  unsigned int v28; // r11d
  unsigned int v29; // r11d
  unsigned int v30; // edx
  int v31; // r11d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v10 = gIPSecIfdbEpoch;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a9 + 16), &LockHandle);
  *(_DWORD *)(a9 + 108) = v10;
  *(_DWORD *)(a9 + 112) = a2;
  if ( a8 )
    *(_QWORD *)(a9 + 48) = *(_QWORD *)(a8 + 16);
  if ( (*(_DWORD *)(a9 + 192) & 1) != 0 )
  {
    if ( *(_DWORD *)(a9 + 64) == 1 && (unsigned __int8)IPSecCapabilityHasIPsecOffloadV1(a9 + 72) )
    {
      _InterlockedAdd(&dword_1C01E0E24, v23);
      _InterlockedAdd(&dword_1C01E0E28, v23);
    }
    if ( *(_DWORD *)(a9 + 64) == 2 && (unsigned __int8)IPSecCapabilityHasIPsecOffloadV2(a9 + 72) )
    {
      _InterlockedAdd(&dword_1C01E0E24, v24);
      if ( (unsigned __int8)IPSecCapabilityHasIPv4IPsecOffloadV2() )
        _InterlockedAdd(&dword_1C01E0E28, v25);
      if ( (unsigned __int8)IPSecCapabilityHasIPv6IPsecOffloadV2() )
        _InterlockedAdd(&dword_1C01E0E2C, v26);
      if ( (unsigned __int8)IPSecCapabilityHasIPsecLSOOffloadV2() )
        _InterlockedAdd(&gIPSecNumIPsecLsoOffloadIf, v27);
    }
  }
  if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV1(a3) )
  {
    _InterlockedAdd(&dword_1C01E0E24, v15);
    _InterlockedAdd(&dword_1C01E0E28, v15);
  }
  else if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV2(a4) )
  {
    _InterlockedAdd(&dword_1C01E0E24, v15);
    if ( (unsigned __int8)IPSecCapabilityHasIPv4IPsecOffloadV2() )
      _InterlockedAdd(&dword_1C01E0E28, v28);
    if ( (unsigned __int8)IPSecCapabilityHasIPv6IPsecOffloadV2() )
      _InterlockedAdd(&dword_1C01E0E2C, v29);
    if ( (unsigned __int8)IPSecCapabilityHasIPsecLSOOffloadV2() )
      _InterlockedAdd(&gIPSecNumIPsecLsoOffloadIf, v15);
  }
  v16 = 0LL;
  if ( ((unsigned __int8)*v13 & (unsigned __int8)v15) != 0 )
  {
    v30 = *(_DWORD *)(a9 + 64) - v15;
    if ( v30 )
    {
      if ( v30 != v15 )
        goto LABEL_7;
      v16 = (_BYTE *)(a9 + 72);
    }
    else
    {
      if ( a9 == -72 )
        goto LABEL_7;
      if ( *(_DWORD *)(a9 + 84) )
        goto LABEL_50;
    }
    if ( !v16 || !v16[5] )
      goto LABEL_7;
LABEL_50:
    _InterlockedAdd(&gIPSecNumV4OptionsIf, v14);
  }
LABEL_7:
  if ( a3 && *(_DWORD *)(a3 + 12) || a4 && *(_BYTE *)(a4 + 5) )
    _InterlockedAdd(&gIPSecNumV4OptionsIf, v15);
  if ( v16 && v16[4] && v16[6] )
    _InterlockedAdd(&gIPSecNumV6ExtHeadersIf, v14);
  if ( a4 && *(_BYTE *)(a4 + 4) && *(_BYTE *)(a4 + 6) )
    _InterlockedAdd(&gIPSecNumV6ExtHeadersIf, v15);
  if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV1(a3) )
  {
    LOBYTE(v17) = v19;
    IPsecItomModifyFlagsAtomic(v18, v19, v17);
    *(_DWORD *)(a9 + 64) = v31;
    *(_OWORD *)(a9 + 72) = *(_OWORD *)a3;
    *(_QWORD *)(a9 + 88) = *(_QWORD *)(a3 + 16);
    *(_DWORD *)(a9 + 96) = *(_DWORD *)(a3 + 24);
  }
  else if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV2(a4) )
  {
    LOBYTE(v20) = v22;
    IPsecItomModifyFlagsAtomic(v21, v22, v20);
    *(_DWORD *)(a9 + 64) = 2;
    *(_OWORD *)(a9 + 72) = *(_OWORD *)a4;
    *(_OWORD *)(a9 + 88) = *(_OWORD *)(a4 + 16);
  }
  else
  {
    IPsecItomModifyFlagsAtomic(v21, v22, 0LL);
    *(_QWORD *)(a9 + 72) = 0LL;
    *(_QWORD *)(a9 + 80) = 0LL;
    *(_QWORD *)(a9 + 88) = 0LL;
    *(_DWORD *)(a9 + 96) = 0;
    memset((void *)(a9 + 72), 0, 0x20uLL);
  }
  *(_BYTE *)(a9 + 104) = a5;
  *(_BYTE *)(a9 + 105) = a6;
  if ( a7 )
  {
    if ( a8 )
      IPSecRefNlInterface(a8);
    if ( *(_QWORD *)(a9 + 56) )
    {
      IPSecDeRefNlInterface();
      *(_QWORD *)(a9 + 56) = 0LL;
    }
    if ( a8 )
      *(_QWORD *)(a9 + 56) = a8;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
