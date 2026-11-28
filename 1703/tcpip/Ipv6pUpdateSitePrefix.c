/*
 * XREFs of Ipv6pUpdateSitePrefix @ 0x1C004EE00
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004F7BC (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0187ABC (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0048198 (IppTimerUpdateNextExpirationTick.c)
 *     IppNotifySitePrefixChange @ 0x1C004E92C (IppNotifySitePrefixChange.c)
 *     IppAddSitePrefixEntry @ 0x1C0093CB8 (IppAddSitePrefixEntry.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IppRemoveSitePrefixEntry @ 0x1C016330C (IppRemoveSitePrefixEntry.c)
 */

void __fastcall Ipv6pUpdateSitePrefix(int a1, __int64 *a2, __int64 a3, unsigned __int8 a4, int a5, int a6)
{
  __int64 v6; // rdi
  char v7; // bp
  __int64 v9; // r11
  unsigned int v10; // edx
  __int64 v13; // r8
  __int128 *v14; // rcx
  KSPIN_LOCK *v15; // r12
  KIRQL v16; // al
  __int64 v17; // r8
  __int64 v18; // rbx
  unsigned __int64 v19; // rdi
  __int64 v20; // r12
  __int64 v21; // r14
  char v22; // bp
  unsigned int v23; // eax
  unsigned int v24; // ecx
  int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // edx
  unsigned int v28; // ecx
  unsigned int v29; // edx
  int v30; // ecx
  unsigned int v31; // eax
  bool v32; // al
  char *PoolWithTag; // rax
  __int128 v34; // xmm0
  char v35; // [rsp+20h] [rbp-78h]
  KIRQL NewIrql; // [rsp+22h] [rbp-76h]
  __int64 v38; // [rsp+28h] [rbp-70h]
  __int64 v39; // [rsp+30h] [rbp-68h]
  PKSPIN_LOCK SpinLock; // [rsp+38h] [rbp-60h]
  __int128 v41; // [rsp+40h] [rbp-58h] BYREF

  v6 = *a2;
  v7 = a4;
  v35 = 1;
  v9 = a4 >> 3;
  v10 = 0;
  v39 = v6;
  v13 = a3 - (_QWORD)&v41;
  v14 = &v41;
  do
  {
    if ( v10 >= (unsigned int)v9 )
      *(_BYTE *)v14 = 0;
    else
      *(_BYTE *)v14 = *((_BYTE *)v14 + v13);
    ++v10;
    v14 = (__int128 *)((char *)v14 + 1);
  }
  while ( v10 < 0x10 );
  if ( (a4 & 7) != 0 )
    *((_BYTE *)&v41 + v9) = *(_BYTE *)(v9 + a3) & (-1 << (8 - (a4 & 7)));
  v15 = (KSPIN_LOCK *)(v6 + 640);
  SpinLock = (PKSPIN_LOCK)(v6 + 640);
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 640));
  v17 = v6 + 648;
  NewIrql = v16;
  v38 = v17;
  v18 = *(_QWORD *)(v6 + 648);
  v19 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v18 == v17 )
    goto LABEL_36;
  v20 = *((_QWORD *)&v41 + 1);
  do
  {
    v21 = *(_QWORD *)v18;
    v22 = 0;
    if ( *(__int64 **)(v18 + 16) == a2
      && *(_QWORD *)(v18 + 46) == v20
      && *(_QWORD *)(v18 + 38) == (_QWORD)v41
      && *(_BYTE *)(v18 + 36) == a4
      && *(_DWORD *)(v18 + 56) == a1 )
    {
      v35 = 0;
      v22 = 1;
      *(_DWORD *)(v18 + 32) = a6;
      *(_DWORD *)(v18 + 24) = v19;
      *(_DWORD *)(v18 + 28) = a5;
    }
    v23 = *(_DWORD *)(v18 + 28);
    if ( v23 == -1 )
    {
      v25 = -1;
    }
    else
    {
      v24 = v19 - *(_DWORD *)(v18 + 24);
      if ( v24 >= v23 )
        v25 = 0;
      else
        v25 = v23 - v24;
    }
    v26 = *(_DWORD *)(v18 + 32);
    *(_DWORD *)(v18 + 28) = v25;
    if ( v26 == -1 )
    {
      v28 = -1;
    }
    else
    {
      v27 = v19 - *(_DWORD *)(v18 + 24);
      if ( v27 >= v26 )
        v28 = 0;
      else
        v28 = v26 - v27;
    }
    *(_DWORD *)(v18 + 24) = v19;
    if ( v28 > v25 )
      v28 = v25;
    *(_DWORD *)(v18 + 32) = v28;
    if ( !v25 )
    {
      IppRemoveSitePrefixEntry(v18);
      goto LABEL_31;
    }
    v29 = v25 + v19;
    if ( v25 > 0 )
    {
      v30 = *(_DWORD *)(v39 + 672);
      if ( v29 && (!v30 || (int)(v29 - v30) < 0) )
      {
        *(_DWORD *)(v39 + 672) = v29;
        IppTimerUpdateNextExpirationTick(v19, v29);
      }
      v17 = v38;
    }
    if ( v22 )
    {
      IppNotifySitePrefixChange(v18, 0);
LABEL_31:
      v17 = v38;
    }
    v18 = v21;
  }
  while ( v21 != v17 );
  v15 = SpinLock;
  if ( !v35 )
    goto LABEL_34;
  v7 = a4;
LABEL_36:
  if ( a5 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(*a2 + 40) + 17627LL) )
    {
      if ( a1 )
        v31 = *((_DWORD *)a2 + 131);
      else
        v31 = *((_DWORD *)a2 + 130);
      v32 = v31 >= 0xA;
    }
    else
    {
      v32 = 0;
    }
    if ( !v32 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x676E7049u);
      if ( PoolWithTag )
      {
        _InterlockedIncrement((volatile signed __int32 *)a2 + 36);
        v34 = v41;
        *((_DWORD *)PoolWithTag + 8) = a6;
        *(_OWORD *)(PoolWithTag + 38) = v34;
        *((_QWORD *)PoolWithTag + 2) = a2;
        *((_DWORD *)PoolWithTag + 6) = v19;
        *((_DWORD *)PoolWithTag + 7) = a5;
        PoolWithTag[36] = v7;
        *((_DWORD *)PoolWithTag + 14) = a1;
        IppAddSitePrefixEntry(v15, PoolWithTag);
      }
    }
  }
LABEL_34:
  KeReleaseSpinLock(v15, NewIrql);
}
