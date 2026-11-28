/*
 * XREFs of IppUpdateBestSourceAddress @ 0x1C0026F70
 * Callers:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0013D5C (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppGetNeighborSolicitationSource @ 0x1C001B4F4 (IppGetNeighborSolicitationSource.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0026060 (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindOrCreatePath @ 0x1C0081A20 (IppFindOrCreatePath.c)
 * Callees:
 *     CommonPrefixLength @ 0x1C002D67C (CommonPrefixLength.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     IppAddressFromNextHop @ 0x1C0169108 (IppAddressFromNextHop.c)
 *     IppTraceSourceAddressSelection @ 0x1C0182398 (IppTraceSourceAddressSelection.c)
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
  __int64 v10; // r13
  char *v11; // rsi
  IN6_ADDR *v12; // rdi
  int v13; // eax
  int v14; // ecx
  KIRQL v15; // bp
  char *v16; // r10
  __int64 v17; // r11
  unsigned int v18; // r8d
  char *v19; // r9
  unsigned int v20; // ebx
  IN6_ADDR *v21; // rax
  UCHAR v22; // dl
  char v23; // cl
  __int64 v24; // rax
  __int64 *v25; // r12
  unsigned int v26; // r9d
  int v27; // r10d
  int v28; // edi
  __int64 v29; // rbx
  unsigned __int8 v30; // cl
  unsigned __int8 v31; // dl
  unsigned int v32; // esi
  int v33; // r8d
  int v34; // eax
  __int64 v35; // r15
  unsigned int *v36; // rdi
  bool v37; // bl
  unsigned int v38; // r12d
  __int64 v40; // r13
  int v41; // ecx
  int v42; // eax
  __int64 v43; // r9
  int v44; // eax
  int v45; // ecx
  __int64 v46; // rdx
  int v47; // r12d
  const void *v48; // rdx
  const void *v49; // rdx
  __int64 v50; // r12
  void *v51; // rcx
  char v52; // al
  bool v53; // zf
  unsigned int v54; // eax
  unsigned int v55; // ecx
  __int64 v56; // rcx
  unsigned int v57; // r10d
  __int64 Hop; // rdi
  unsigned int v59; // ebx
  unsigned int v60; // eax
  bool v61; // [rsp+20h] [rbp-B8h]
  void *Buf2; // [rsp+40h] [rbp-98h]
  int v67; // [rsp+5Ch] [rbp-7Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-78h] BYREF
  IN6_ADDR v69; // [rsp+78h] [rbp-60h] BYREF

  v10 = a1;
  if ( *(int *)(a1 + 104) < 3 || (*(_BYTE *)(a1 + 56) & 1) != 0 )
    return 2LL;
  v11 = 0LL;
  v12 = **(IN6_ADDR ***)(a1 + 16);
  if ( (_DWORD)Size != 16 )
  {
    v13 = *(_DWORD *)v12->u.Byte;
    v14 = *(_DWORD *)v12->u.Byte >> 8;
    v12 = &v69;
    v69 = in6addr_v4mappedprefix;
    v69.u.Byte[13] = v14;
    v69.u.Byte[12] = v13;
    v69.u.Byte[15] = HIBYTE(v13);
    v69.u.Byte[14] = BYTE2(v13);
  }
  v15 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01F3008);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01F3008);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C01F3008);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C01F3010 )
    goto LABEL_62;
  v16 = (char *)Src;
  v17 = (unsigned int)dword_1C01F3010;
  do
  {
    v18 = *((_DWORD *)v16 + 4);
    v19 = v16;
    v20 = v18;
    v21 = v12;
    if ( v18 <= 8 )
    {
LABEL_12:
      if ( (!v18 || v21->u.Byte[0] >> (8 - v18) == (unsigned __int8)*v19 >> (8 - v18))
        && (!v11 || *((_DWORD *)v11 + 4) < v20) )
      {
        v11 = v16;
      }
    }
    else
    {
      while ( 1 )
      {
        v22 = v21->u.Byte[0];
        v21 = (IN6_ADDR *)((char *)v21 + 1);
        v23 = *v19++;
        if ( v22 != v23 )
          break;
        v18 -= 8;
        if ( v18 <= 8 )
          goto LABEL_12;
      }
    }
    v16 += 28;
    --v17;
  }
  while ( v17 );
  if ( !v11 )
LABEL_62:
    v11 = (char *)&NullPrefixPolicy;
  v24 = *(_QWORD *)(v11 + 20);
  _InterlockedDecrement(&dword_1C01F3008);
  v67 = HIDWORD(v24);
  KeLowerIrql(v15);
  v25 = *(__int64 **)(v10 + 16);
  v26 = 0;
  v27 = Size;
  v28 = 1;
  v29 = *v25;
  if ( (_DWORD)Size )
  {
    while ( 1 )
    {
      v30 = *(_BYTE *)(v26 + v29);
      v31 = Buf1[v26];
      if ( v31 != v30 )
        break;
      if ( ++v26 == (_DWORD)Size )
        goto LABEL_21;
    }
    v33 = 0;
    if ( ((v30 ^ v31) & 0x80u) == 0 )
    {
      do
        ++v33;
      while ( (v31 & (1 << (7 - v33))) == (v30 & (1 << (7 - v33))) );
    }
    v27 = Size;
    v32 = v33 + 8 * v26;
  }
  else
  {
LABEL_21:
    v32 = 8 * v26;
  }
  v34 = 8 * v27;
  v35 = *a2;
  if ( !*a2 )
  {
    v36 = a3;
    v37 = v32 == v34;
    v38 = 0;
LABEL_27:
    if ( (dword_1C01F6F34 & 0x200) != 0 )
      IppTraceSourceAddressSelection(v10, v35, Buf1, v38);
    *a2 = v10;
    *v36 = v32;
    *a4 = v67;
    return v37;
  }
  if ( v32 == v34 )
  {
    v37 = 1;
    v38 = 16;
    v36 = a3;
    goto LABEL_27;
  }
  v40 = *(_QWORD *)(v35 + 16);
  v41 = *((_DWORD *)v25 + 2) >> 28;
  v42 = *(_DWORD *)(v40 + 8) >> 28;
  if ( v42 != v41 )
  {
    v10 = a1;
    v38 = 32;
    if ( v42 >= (unsigned int)v41 )
    {
      if ( a6 <= v41 )
        goto LABEL_36;
    }
    else if ( v42 < a6 )
    {
LABEL_36:
      v36 = a3;
LABEL_37:
      v37 = 0;
      goto LABEL_27;
    }
    goto LABEL_58;
  }
  v43 = a1;
  v44 = *(_DWORD *)(v35 + 104);
  v45 = *(_DWORD *)(a1 + 104);
  if ( v44 != v45 )
  {
    v38 = 48;
    v10 = a1;
    if ( v44 < v45 )
      goto LABEL_36;
    goto LABEL_58;
  }
  v46 = *(_QWORD *)(a1 + 8);
  if ( (*(_QWORD *)(v35 + 8) == a9) != (v46 == a9) )
  {
    v38 = 80;
    v10 = a1;
    if ( v46 == a9 )
      goto LABEL_36;
    goto LABEL_58;
  }
  if ( a10 )
  {
    v47 = *a10;
    Buf2 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
    if ( *a10 == 1701736521 )
    {
      v48 = a10 + 52;
    }
    else if ( v47 == 1634496585 )
    {
      v48 = (const void *)**((_QWORD **)a10 + 2);
    }
    else
    {
      v48 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
    }
    if ( memcmp(Buf1, v48, (unsigned int)Size) )
    {
      if ( v47 == 1701736521 )
      {
        v49 = a10 + 52;
      }
      else if ( v47 == 1634496585 )
      {
        v49 = (const void *)**((_QWORD **)a10 + 2);
      }
      else
      {
        v49 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
      }
      v61 = memcmp((const void *)(a1 + 172), v49, (unsigned int)Size) == 0;
      if ( v47 == 1634496585 )
      {
        v50 = (__int64)a10;
        v51 = (void *)**((_QWORD **)a10 + 2);
      }
      else
      {
        v53 = v47 == 1701736521;
        v50 = (__int64)a10;
        if ( !v53 )
        {
LABEL_50:
          if ( v61 != (memcmp((const void *)(v35 + 172), Buf2, (unsigned int)Size) == 0) )
          {
            v10 = a1;
            v38 = 81;
            if ( v61 )
              goto LABEL_36;
            goto LABEL_58;
          }
          v43 = a1;
          goto LABEL_52;
        }
        v51 = a10 + 52;
      }
      Buf2 = v51;
      goto LABEL_50;
    }
    v43 = a1;
    v50 = (__int64)a10;
  }
  else
  {
    v50 = 0LL;
  }
LABEL_52:
  if ( (*a4 == a7) == (v67 == a7) )
  {
    v52 = *(_BYTE *)(v43 + 60);
    if ( v52 != 69 )
      v28 = 0;
    if ( (*(_BYTE *)(v35 + 60) == 69) == v28 )
    {
      v54 = *(_DWORD *)(v35 + 168);
      v55 = *(_DWORD *)(v43 + 168);
      if ( v54 == v55 )
      {
        if ( v50
          && *(int **)(**(_QWORD **)(v50 + 8) + 40LL) == &Ipv4Global
          && *(_DWORD *)Buf1 != *(_DWORD *)IppAddressFromNextHop(v50) )
        {
          Hop = IppAddressFromNextHop(v56);
          v38 = 114;
          v59 = CommonPrefixLength(Hop, v29, v57);
          v60 = CommonPrefixLength(Hop, *(_QWORD *)v40, (unsigned int)Size);
          v10 = a1;
          if ( v59 > v60 )
            goto LABEL_36;
        }
        else
        {
          v10 = a1;
          v38 = 128;
          v36 = a3;
          if ( v32 > *(_DWORD *)(a1 + 156) )
            v32 = *(_DWORD *)(a1 + 156);
          if ( *a3 < v32 )
            goto LABEL_37;
        }
      }
      else
      {
        v10 = a1;
        v38 = 113;
        if ( v54 < v55 )
          goto LABEL_36;
      }
      goto LABEL_58;
    }
    v10 = a1;
    v38 = 112;
    v53 = v52 == 69;
  }
  else
  {
    v10 = a1;
    v38 = 96;
    v53 = v67 == a7;
  }
  if ( v53 )
    goto LABEL_36;
LABEL_58:
  if ( (dword_1C01F6F34 & 0x200) != 0 )
    IppTraceSourceAddressSelection(v35, v10, Buf1, v38);
  return 0LL;
}
