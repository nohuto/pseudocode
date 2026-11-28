/*
 * XREFs of IppUpdateBestSourceAddress @ 0x1C0055240
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0039260 (IppFindOrCreatePath.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0051D54 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C00543FC (IppFindBestSourceAddressOnHost.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0054960 (IppFindNextHopAndSourceAtDpc.c)
 * Callees:
 *     CommonPrefixLength @ 0x1C0077C9C (CommonPrefixLength.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     IppAddressFromNextHop @ 0x1C0160C80 (IppAddressFromNextHop.c)
 *     IppTraceSourceAddressSelection @ 0x1C0177F04 (IppTraceSourceAddressSelection.c)
 */

__int64 __fastcall IppUpdateBestSourceAddress(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3,
        _DWORD *a4,
        _BYTE *Buf1,
        int a6,
        int a7,
        size_t Size,
        __int64 a9,
        int *a10)
{
  bool v10; // si
  unsigned int v12; // r14d
  char *v13; // rbx
  IN6_ADDR *v14; // r12
  char *v15; // r9
  unsigned int v16; // r15d
  char *v17; // r10
  unsigned int v18; // edx
  IN6_ADDR *v19; // r11
  UCHAR v20; // cl
  char v21; // al
  __int64 v22; // rax
  __int64 *v23; // r11
  unsigned int v24; // r15d
  __int64 v25; // r9
  __int64 v26; // r10
  unsigned int v27; // r15d
  int v28; // r8d
  int v29; // r9d
  int v30; // eax
  __int64 v31; // r12
  int v32; // ebx
  unsigned int *v33; // rdi
  int v35; // eax
  int v36; // ecx
  unsigned int v37; // ecx
  int v38; // ecx
  int v39; // eax
  bool v40; // cc
  int v41; // eax
  int v42; // ecx
  __int64 v43; // r8
  int v44; // ebx
  const void *v45; // r14
  const void *v46; // rdx
  const void *v47; // rdx
  _DWORD *v48; // r8
  char v49; // dl
  bool v50; // zf
  unsigned int v51; // eax
  unsigned int v52; // ecx
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 Hop; // rdi
  unsigned int v59; // ebx
  KIRQL NewIrql; // [rsp+20h] [rbp-71h]
  __int64 v62; // [rsp+30h] [rbp-61h]
  int v63; // [rsp+34h] [rbp-5Dh]
  bool v64; // [rsp+38h] [rbp-59h]
  __int64 v67; // [rsp+50h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-39h] BYREF
  IN6_ADDR v69; // [rsp+70h] [rbp-21h] BYREF

  v10 = 0;
  v12 = 0;
  if ( *(int *)(a1 + 104) < 3 || (*(_BYTE *)(a1 + 56) & 1) != 0 )
    return 2LL;
  v13 = 0LL;
  v14 = **(IN6_ADDR ***)(a1 + 16);
  if ( (_DWORD)Size != 16 )
  {
    v35 = *(_DWORD *)v14->u.Byte;
    v36 = *(_DWORD *)v14->u.Byte >> 8;
    v14 = &v69;
    v69 = in6addr_v4mappedprefix;
    v69.u.Byte[13] = v36;
    v69.u.Byte[12] = v35;
    v69.u.Byte[15] = HIBYTE(v35);
    v69.u.Byte[14] = BYTE2(v35);
  }
  NewIrql = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01E10A8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01E10A8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C01E10A8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C01E10B0 )
    goto LABEL_62;
  v15 = (char *)Src;
  v62 = (unsigned int)dword_1C01E10B0;
  do
  {
    v16 = *((_DWORD *)v15 + 4);
    v17 = v15;
    v18 = v16;
    v19 = v14;
    if ( v16 <= 8 )
    {
LABEL_12:
      if ( (!v18 || v19->u.Byte[0] >> (8 - v18) == (unsigned __int8)*v17 >> (8 - v18))
        && (!v13 || *((_DWORD *)v13 + 4) < v16) )
      {
        v13 = v15;
      }
    }
    else
    {
      while ( 1 )
      {
        v20 = v19->u.Byte[0];
        v19 = (IN6_ADDR *)((char *)v19 + 1);
        v21 = *v17++;
        if ( v20 != v21 )
          break;
        v18 -= 8;
        if ( v18 <= 8 )
          goto LABEL_12;
      }
    }
    v15 += 28;
    --v62;
  }
  while ( v62 );
  if ( !v13 )
LABEL_62:
    v13 = (char *)&NullPrefixPolicy;
  v22 = *(_QWORD *)(v13 + 20);
  _InterlockedDecrement(&dword_1C01E10A8);
  v63 = HIDWORD(v22);
  KeLowerIrql(NewIrql);
  v23 = *(__int64 **)(a1 + 16);
  v24 = 0;
  v25 = (unsigned int)Size;
  v26 = *v23;
  v67 = *v23;
  if ( (_DWORD)Size )
  {
    while ( Buf1[v24] == *(_BYTE *)(v24 + v26) )
    {
      if ( ++v24 == (_DWORD)Size )
        goto LABEL_19;
    }
    v28 = 0;
    v29 = *(unsigned __int8 *)(v24 + v26);
    if ( ((v29 ^ Buf1[v24]) & 0x80u) == 0 )
    {
      do
        ++v28;
      while ( ((unsigned __int8)Buf1[v24] & (1 << (7 - v28))) == (v29 & (1 << (7 - v28))) );
    }
    v25 = (unsigned int)Size;
    v27 = v28 + 8 * v24;
  }
  else
  {
LABEL_19:
    v27 = 8 * v24;
  }
  v30 = 8 * v25;
  v31 = *a2;
  if ( !*a2 )
  {
    v10 = v27 == v30;
LABEL_27:
    v32 = v63;
LABEL_28:
    v33 = a3;
LABEL_29:
    if ( (dword_1C01E4FD4 & 0x200) != 0 )
      IppTraceSourceAddressSelection(a1, v31, Buf1, v12);
    *a2 = a1;
    *v33 = v27;
    *a4 = v32;
    return v10;
  }
  if ( v27 == v30 )
  {
    v10 = 1;
    v12 = 16;
    goto LABEL_27;
  }
  v37 = *((_DWORD *)v23 + 2);
  *(_QWORD *)v69.u.Byte = *(_QWORD *)(v31 + 16);
  v38 = v37 >> 28;
  v39 = *(_DWORD *)(*(_QWORD *)v69.u.Byte + 8LL) >> 28;
  if ( v39 != v38 )
  {
    v12 = 32;
    if ( v39 >= (unsigned int)v38 )
    {
      if ( a6 <= v38 )
        goto LABEL_27;
      goto LABEL_39;
    }
    v40 = v39 < a6;
    goto LABEL_38;
  }
  v41 = *(_DWORD *)(v31 + 104);
  v42 = *(_DWORD *)(a1 + 104);
  v40 = v41 < v42;
  if ( v41 != v42 )
  {
    v12 = 48;
LABEL_38:
    if ( v40 )
      goto LABEL_27;
    goto LABEL_39;
  }
  v43 = *(_QWORD *)(a1 + 8);
  if ( (*(_QWORD *)(v31 + 8) == a9) == (v43 == a9) )
  {
    if ( a10 )
    {
      v44 = *a10;
      v45 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
      if ( *a10 == 1701736521 )
      {
        v46 = a10 + 52;
      }
      else if ( v44 == 1634496585 )
      {
        v46 = (const void *)**((_QWORD **)a10 + 2);
      }
      else
      {
        v46 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
      }
      if ( memcmp(Buf1, v46, (unsigned int)Size) )
      {
        if ( v44 == 1701736521 )
          v47 = a10 + 52;
        else
          v47 = v44 == 1634496585 ? (const void *)**((_QWORD **)a10 + 2) : &`IppAddressFromNextHop'::`2'::ZeroAddress;
        v64 = memcmp((const void *)(a1 + 172), v47, (unsigned int)Size) == 0;
        if ( v44 == 1634496585 )
        {
          v45 = (const void *)**((_QWORD **)a10 + 2);
        }
        else if ( v44 == 1701736521 )
        {
          v45 = a10 + 52;
        }
        if ( v64 != (memcmp((const void *)(v31 + 172), v45, (unsigned int)Size) == 0) )
        {
          v12 = 81;
          if ( v64 )
            goto LABEL_27;
          goto LABEL_39;
        }
      }
      v25 = (unsigned int)Size;
    }
    v32 = v63;
    v48 = a4;
    if ( (*a4 == a7) == (v63 == a7) )
    {
      v49 = *(_BYTE *)(a1 + 60);
      LOBYTE(v48) = 69;
      if ( (*(_BYTE *)(v31 + 60) == 69) == (v49 == 69) )
      {
        v51 = *(_DWORD *)(v31 + 168);
        v52 = *(_DWORD *)(a1 + 168);
        if ( v51 == v52 )
        {
          if ( a10
            && (v53 = **((_QWORD **)a10 + 1), *(int **)(v53 + 40) == &Ipv4Global)
            && (v54 = *(unsigned int *)IppAddressFromNextHop(a10, v53, v48, v25), *(_DWORD *)Buf1 != (_DWORD)v54) )
          {
            Hop = IppAddressFromNextHop(v55, v54, v56, v57);
            v12 = 114;
            v59 = CommonPrefixLength(Hop, v67);
            if ( v59 > (unsigned int)CommonPrefixLength(Hop, **(_QWORD **)v69.u.Byte) )
              goto LABEL_27;
          }
          else
          {
            v12 = 128;
            v33 = a3;
            if ( v27 > *(_DWORD *)(a1 + 156) )
              v27 = *(_DWORD *)(a1 + 156);
            if ( *a3 < v27 )
              goto LABEL_29;
          }
        }
        else
        {
          v12 = 113;
          if ( v51 < v52 )
            goto LABEL_28;
        }
        goto LABEL_39;
      }
      v12 = 112;
      v50 = v49 == 69;
    }
    else
    {
      v12 = 96;
      v50 = v63 == a7;
    }
    if ( v50 )
      goto LABEL_28;
    goto LABEL_39;
  }
  v12 = 80;
  if ( v43 == a9 )
    goto LABEL_27;
LABEL_39:
  if ( (dword_1C01E4FD4 & 0x200) != 0 )
    IppTraceSourceAddressSelection(v31, a1, Buf1, v12);
  return 0LL;
}
