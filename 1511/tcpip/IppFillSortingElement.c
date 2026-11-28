/*
 * XREFs of IppFillSortingElement @ 0x1C002B87C
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C002B4A0 (IppEvaluateSortInformationEx.c)
 * Callees:
 *     IppAddressFromNextHop @ 0x1C00295B4 (IppAddressFromNextHop.c)
 *     IppProcessInternetConnectivityFlags @ 0x1C00295CC (IppProcessInternetConnectivityFlags.c)
 *     IppGetRouteKey @ 0x1C0029720 (IppGetRouteKey.c)
 *     GetRemoteContinent @ 0x1C00298F8 (GetRemoteContinent.c)
 *     IppGetRttEstimate @ 0x1C0029964 (IppGetRttEstimate.c)
 *     CommonPrefixLength @ 0x1C002B7AC (CommonPrefixLength.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     IppFindWolContext @ 0x1C00A9668 (IppFindWolContext.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

LONG __fastcall IppFillSortingElement(__int64 a1, int a2, int a3, _DWORD *a4, __int64 a5, __int64 a6, __int64 a7)
{
  bool v7; // di
  _DWORD *Hop; // r9
  int v13; // r8d
  __int64 v14; // rsi
  __int64 v15; // rbx
  bool v16; // zf
  char v17; // al
  char v18; // al
  char v19; // bl
  unsigned __int8 v20; // al
  char *v21; // rbx
  char *v22; // r9
  unsigned int v23; // r8d
  char *v24; // r10
  unsigned int v25; // edx
  IN6_ADDR *v26; // r11
  UCHAR v27; // cl
  char v28; // al
  __int64 v29; // rbx
  char *v30; // rbx
  IN6_ADDR *v31; // rdx
  char *v32; // r9
  unsigned int v33; // r8d
  char *v34; // r10
  unsigned int v35; // edx
  IN6_ADDR *v36; // r11
  UCHAR v37; // cl
  char v38; // al
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  char v42; // al
  IN6_ADDR **v43; // rax
  LONG result; // eax
  __int64 v45; // rdx
  __int64 v46; // r10
  int RemoteContinent; // ebx
  int v48; // eax
  int v49; // ecx
  int v50; // eax
  int v51; // edx
  UCHAR v52; // al
  _DWORD *v53; // rcx
  __int64 WolContext; // rax
  KIRQL NewIrql; // [rsp+20h] [rbp-E0h]
  KIRQL NewIrqla; // [rsp+20h] [rbp-E0h]
  unsigned int Size; // [rsp+24h] [rbp-DCh]
  int Sizea; // [rsp+24h] [rbp-DCh]
  KIRQL Size_4; // [rsp+28h] [rbp-D8h]
  IN6_ADDR *v61; // [rsp+30h] [rbp-D0h]
  int v62; // [rsp+34h] [rbp-CCh]
  _DWORD *Buf2; // [rsp+38h] [rbp-C8h]
  IN6_ADDR *Buf2a; // [rsp+38h] [rbp-C8h]
  __int64 v65; // [rsp+40h] [rbp-C0h]
  __int64 v66; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v67; // [rsp+50h] [rbp-B0h]
  __int64 v68; // [rsp+58h] [rbp-A8h]
  IN6_ADDR v69; // [rsp+60h] [rbp-A0h] BYREF
  IN6_ADDR v70; // [rsp+70h] [rbp-90h] BYREF
  IN6_ADDR v71; // [rsp+80h] [rbp-80h] BYREF
  IN6_ADDR v72; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v73[12]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v74[20]; // [rsp+D0h] [rbp-30h] BYREF

  v7 = 0;
  v67 = a7;
  memset(v73, 0, sizeof(v73));
  memset(v74, 0, 72);
  Hop = IppAddressFromNextHop(a6);
  Buf2 = Hop;
  v65 = **(_QWORD **)(a6 + 8);
  v13 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v65 + 120) + 16LL) + 6LL);
  *(_DWORD *)(a1 + 4) = a3;
  v14 = a1 + 12;
  *(_WORD *)(a1 + 12) = 0;
  *(_DWORD *)a1 = a2;
  v15 = v67;
  Size = v13;
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(*(_QWORD *)(a6 + 8) + 400LL);
  *(_BYTE *)(a1 + 12) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 40LL) + 20LL) == 131) << 7;
  if ( *(_DWORD *)a6 == 1701736521 )
  {
    if ( v15 )
    {
      IppProcessInternetConnectivityFlags(v15, a6, (_BYTE *)(a1 + 12));
      Hop = Buf2;
      v13 = Size;
    }
    if ( *(_BYTE *)(a6 + 68)
      || *(_DWORD *)(*(_QWORD *)(a6 + 16) + 88LL) != 1
      || (*(_BYTE *)(*(_QWORD *)(a6 + 8) + 395LL) & 8) != 0 )
    {
      *(_BYTE *)v14 |= 1u;
    }
  }
  if ( *(int **)(**(_QWORD **)(a6 + 8) + 120LL) == &Ipv4Global && *a4 != *Hop )
    *(_BYTE *)(a1 + 32) = CommonPrefixLength((__int64)Hop, **(_QWORD **)(a5 + 16), v13);
  if ( !memcmp(a4, Buf2, Size) || (v16 = memcmp((const void *)(a5 + 172), Buf2, Size) == 0, v17 = 1, v16) )
    v17 = 0;
  *(_BYTE *)(a1 + 13) ^= (*(_BYTE *)(a1 + 13) ^ (2 * v17)) & 2;
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a5 + 168);
  if ( v15 )
  {
    if ( *(int **)(**(_QWORD **)(a6 + 8) + 120LL) == &Ipv4Global )
    {
      IppGetRouteKey(v15, (__int64)v73);
      v18 = v73[2];
    }
    else
    {
      IppGetRouteKey(v15, (__int64)v74);
      v18 = v74[5];
    }
    *(_BYTE *)(a1 + 52) = v18;
  }
  else
  {
    *(_BYTE *)(a1 + 52) = 0;
  }
  *(_DWORD *)(a1 + 56) = a3;
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a5 + 104);
  *(_BYTE *)(a1 + 26) = (*(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28) & 0xF;
  *(_BYTE *)(a1 + 24) = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)(**(_QWORD **)(a6 + 8) + 120LL) + 168LL))(a4);
  *(_BYTE *)v14 ^= (*(_BYTE *)v14 ^ (32 * (*(_QWORD *)(a5 + 8) != *(_QWORD *)(a6 + 8)))) & 0x20;
  v19 = *(_BYTE *)(a1 + 12) ^ (*(_BYTE *)(a1 + 12) ^ ((*(_BYTE *)(a5 + 60) == 69) << 6)) & 0x40;
  *(_BYTE *)v14 = v19;
  v20 = CommonPrefixLength((__int64)a4, **(_QWORD **)(a5 + 16), Size);
  *(_BYTE *)(a1 + 25) = v20;
  if ( v20 == 8 * Size )
    *(_BYTE *)v14 = v19 | 0x10;
  if ( (unsigned int)v20 > *(_DWORD *)(a5 + 156) )
    *(_BYTE *)(a1 + 25) = *(_BYTE *)(a5 + 156);
  if ( *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a6 + 8) + 120LL) + 17485LL) )
    *(_BYTE *)(a1 + 25) = 0;
  v21 = 0LL;
  Buf2a = (IN6_ADDR *)a4;
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v65 + 120) + 16LL) + 6LL) != 16 )
  {
    v49 = *a4 >> 8;
    LODWORD(v67) = *a4;
    v72 = in6addr_v4mappedprefix;
    v72.u.Byte[13] = v49;
    v72.u.Byte[12] = v67;
    Buf2a = &v72;
    v72.u.Word[7] = WORD1(v67);
  }
  NewIrql = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel(&PrefixPolicyTable);
  if ( !dword_1C01BAD10 )
    goto LABEL_69;
  v22 = (char *)qword_1C01BAD18;
  v66 = (unsigned int)dword_1C01BAD10;
  do
  {
    v23 = *((_DWORD *)v22 + 4);
    v24 = v22;
    v25 = v23;
    v26 = Buf2a;
    if ( v23 <= 8 )
    {
LABEL_27:
      if ( (!v25 || v26->u.Byte[0] >> (8 - v25) == (unsigned __int8)*v24 >> (8 - v25))
        && (!v21 || *((_DWORD *)v21 + 4) < v23) )
      {
        v21 = v22;
      }
    }
    else
    {
      while ( 1 )
      {
        v27 = v26->u.Byte[0];
        v26 = (IN6_ADDR *)((char *)v26 + 1);
        v28 = *v24++;
        if ( v27 != v28 )
          break;
        v25 -= 8;
        if ( v25 <= 8 )
          goto LABEL_27;
      }
    }
    v22 += 28;
    --v66;
  }
  while ( v66 );
  v14 = a1 + 12;
  if ( !v21 )
LABEL_69:
    v21 = (char *)&NullPrefixPolicy;
  v29 = *(_QWORD *)(v21 + 20);
  _InterlockedDecrement(&dword_1C01BAD08);
  KeLowerIrql(NewIrql);
  Sizea = HIDWORD(v29);
  *(_DWORD *)(a1 + 20) = v29;
  *(_BYTE *)(a1 + 24) = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)(v65 + 120) + 168LL))(a4);
  v30 = 0LL;
  v31 = **(IN6_ADDR ***)(a5 + 16);
  v61 = v31;
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v65 + 120) + 16LL) + 6LL) != 16 )
  {
    v50 = *(_DWORD *)v31->u.Byte;
    v51 = *(_DWORD *)v31->u.Byte >> 8;
    v71 = in6addr_v4mappedprefix;
    v71.u.Byte[13] = v51;
    v71.u.Byte[12] = v50;
    v71.u.Byte[15] = HIBYTE(v50);
    v61 = &v71;
    v71.u.Byte[14] = BYTE2(v50);
  }
  NewIrqla = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel(&PrefixPolicyTable);
  if ( !dword_1C01BAD10 )
    goto LABEL_70;
  v32 = (char *)qword_1C01BAD18;
  v68 = (unsigned int)dword_1C01BAD10;
  do
  {
    v33 = *((_DWORD *)v32 + 4);
    v34 = v32;
    v35 = v33;
    v36 = v61;
    if ( v33 <= 8 )
    {
LABEL_38:
      if ( (!v35 || v36->u.Byte[0] >> (8 - v35) == (unsigned __int8)*v34 >> (8 - v35))
        && (!v30 || *((_DWORD *)v30 + 4) < v33) )
      {
        v30 = v32;
      }
    }
    else
    {
      while ( 1 )
      {
        v37 = v36->u.Byte[0];
        v36 = (IN6_ADDR *)((char *)v36 + 1);
        v38 = *v34++;
        if ( v37 != v38 )
          break;
        v35 -= 8;
        if ( v35 <= 8 )
          goto LABEL_38;
      }
    }
    v32 += 28;
    --v68;
  }
  while ( v68 );
  v14 = a1 + 12;
  if ( !v30 )
LABEL_70:
    v30 = (char *)&NullPrefixPolicy;
  v39 = *(_QWORD *)(v30 + 20);
  _InterlockedDecrement(&dword_1C01BAD08);
  v62 = HIDWORD(v39);
  KeLowerIrql(NewIrqla);
  if ( Sizea != v62 && Sizea != -1 && v62 != -1 )
    *(_BYTE *)v14 |= 8u;
  v41 = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28;
  v42 = *(_BYTE *)v14 ^ (*(_BYTE *)v14 ^ (2 * ((_BYTE)v41 != *(_BYTE *)(a1 + 24)))) & 2;
  *(_BYTE *)v14 = v42;
  if ( *(_DWORD *)(a5 + 104) != 4 )
    *(_BYTE *)v14 = v42 | 4;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v41, v40) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 40LL) + 40LL) & 0x1400) == 0x1400 )
    {
      RtlAcquireReadLock((PKSPIN_LOCK)(*(_QWORD *)(a5 + 8) + 376LL));
      WolContext = IppFindWolContext(a5);
      if ( !WolContext || !*(_DWORD *)(WolContext + 16) )
        *(_BYTE *)(a1 + 13) |= 4u;
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 8) + 384LL));
      KeLowerIrql(Size_4);
    }
    else
    {
      *(_BYTE *)(a1 + 13) |= 4u;
    }
  }
  if ( *(int **)(v65 + 120) == &Ipv4Global )
  {
    v52 = *(_BYTE *)a4;
    v69 = in6addr_v4mappedprefix;
    v69.u.Byte[12] = v52;
    *(USHORT *)((char *)&v69.u.Word[6] + 1) = *(_WORD *)((char *)a4 + 1);
    v69.u.Byte[15] = *((_BYTE *)a4 + 3);
    v53 = **(_DWORD ***)(a5 + 16);
    v70 = in6addr_v4mappedprefix;
    *(_DWORD *)&v70.u.Word[6] = *v53;
  }
  else
  {
    v43 = *(IN6_ADDR ***)(a5 + 16);
    v69 = *(IN6_ADDR *)a4;
    v70 = **v43;
  }
  LODWORD(v66) = 0;
  result = RoReferenceEx(&LocalityGlobalState);
  if ( (_BYTE)result )
  {
    *(_DWORD *)(v14 + 28) = 1;
    *(_DWORD *)(v14 + 36) = IppGetRttEstimate(v46, v45, (__int64)&v69, (unsigned int *)&v66);
    RemoteContinent = GetRemoteContinent((__int64)&v70);
    v48 = GetRemoteContinent((__int64)&v69);
    if ( RemoteContinent && v48 )
      v7 = RemoteContinent == v48;
    *(_BYTE *)(v14 + 32) ^= (v7 ^ *(_BYTE *)(v14 + 32)) & 1;
    result = _InterlockedExchangeAdd(&LocalityGlobalState, 0xFFFFFFFE) - 2;
    if ( result == 1 )
      return KeSetEvent(&Object, 0, 0);
  }
  else
  {
    *(_BYTE *)(v14 + 32) &= ~1u;
    *(_DWORD *)(v14 + 36) = -1;
  }
  return result;
}
