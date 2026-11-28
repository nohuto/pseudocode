/*
 * XREFs of IppFindBestSourceAddressOnHost @ 0x1C005BDC4
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C005C34C (IppFindNextHopAndSourceAtDpc.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppUpdateBestSourceAddress @ 0x1C005CBD8 (IppUpdateBestSourceAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnHost(__int64 *a1, IN6_ADDR *a2, __int64 a3)
{
  __int64 v3; // r13
  IN6_ADDR *v4; // r12
  __int64 v5; // r9
  __int64 v6; // rax
  int v7; // edi
  __int64 (__fastcall *v8)(IN6_ADDR *); // rax
  IN6_ADDR *v9; // r14
  char *v10; // rbx
  KIRQL v11; // r15
  char *v12; // r9
  __int64 v13; // rsi
  unsigned int v14; // edi
  char *v15; // r10
  unsigned int v16; // edx
  IN6_ADDR *v17; // r11
  UCHAR v18; // cl
  char v19; // al
  __int64 v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // r13
  __int64 v23; // rsi
  __int64 v24; // rdi
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // r9
  int v28; // r8d
  int v29; // eax
  _DWORD *v31; // rax
  __int64 v32; // rcx
  int v33; // esi
  __int64 (__fastcall *v34)(IN6_ADDR *); // rax
  char *v35; // rbx
  IN6_ADDR *v36; // r15
  KIRQL v37; // r12
  char *v38; // r9
  __int64 v39; // r14
  unsigned int v40; // esi
  char *v41; // r10
  unsigned int v42; // edx
  IN6_ADDR *v43; // r11
  UCHAR v44; // cl
  char v45; // al
  __int64 v46; // rax
  int v47; // r12d
  PRTL_AVL_TABLE *v48; // rbx
  int v49; // r13d
  PRTL_AVL_TABLE *v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rbx
  __int64 v53; // rdi
  int updated; // esi
  __int64 AllocateRoutine_low; // r14
  unsigned int FreeRoutine; // r15d
  char *v57; // rax
  char *v58; // rsi
  __int64 v59; // rcx
  size_t Size; // [rsp+38h] [rbp-C8h]
  int v62[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v63; // [rsp+60h] [rbp-A0h]
  int v64; // [rsp+64h] [rbp-9Ch]
  int v65; // [rsp+68h] [rbp-98h] BYREF
  int v66; // [rsp+6Ch] [rbp-94h] BYREF
  int v67; // [rsp+70h] [rbp-90h]
  int v68; // [rsp+74h] [rbp-8Ch]
  int v69; // [rsp+78h] [rbp-88h] BYREF
  int v70; // [rsp+7Ch] [rbp-84h] BYREF
  int v71[2]; // [rsp+80h] [rbp-80h] BYREF
  void *Buf1; // [rsp+88h] [rbp-78h]
  _QWORD *v73; // [rsp+90h] [rbp-70h]
  int v74; // [rsp+98h] [rbp-68h]
  int v75; // [rsp+9Ch] [rbp-64h]
  int v76[2]; // [rsp+A0h] [rbp-60h]
  __int64 v77; // [rsp+A8h] [rbp-58h]
  int v78[2]; // [rsp+B0h] [rbp-50h]
  _QWORD *v79; // [rsp+B8h] [rbp-48h]
  __int64 v80; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v82; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v83; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v84; // [rsp+110h] [rbp+10h] BYREF
  IN6_ADDR v85; // [rsp+128h] [rbp+28h] BYREF
  IN6_ADDR v86; // [rsp+138h] [rbp+38h] BYREF
  ULONG RestartKey[8]; // [rsp+148h] [rbp+48h] BYREF

  v3 = *a1;
  v77 = (__int64)a1;
  v4 = a2;
  Buf1 = a2;
  v5 = *(_QWORD *)(v3 + 40);
  v80 = v3;
  *(_QWORD *)v62 = 0LL;
  v70 = 0;
  v6 = *(_QWORD *)(v5 + 16);
  v69 = 0;
  v7 = *(unsigned __int16 *)(v6 + 6);
  v8 = *(__int64 (__fastcall **)(IN6_ADDR *))(v5 + 168);
  v67 = v7;
  v68 = v8(a2);
  v9 = v4;
  v10 = 0LL;
  if ( v7 != 16 )
  {
    v9 = &v85;
    v74 = *(_DWORD *)v4->u.Byte;
    v85 = in6addr_v4mappedprefix;
    *(_DWORD *)&v85.u.Word[6] = v74;
  }
  v11 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01CBF48);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01CBF48);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C01CBF48);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C01CBF50 )
    goto LABEL_72;
  v12 = (char *)Src;
  v13 = (unsigned int)dword_1C01CBF50;
  do
  {
    v14 = *((_DWORD *)v12 + 4);
    v15 = v12;
    v16 = v14;
    v17 = v9;
    if ( v14 <= 8 )
    {
LABEL_10:
      if ( (!v16 || v17->u.Byte[0] >> (8 - v16) == (unsigned __int8)*v15 >> (8 - v16))
        && (!v10 || *((_DWORD *)v10 + 4) < v14) )
      {
        v10 = v12;
      }
    }
    else
    {
      while ( 1 )
      {
        v18 = v17->u.Byte[0];
        v17 = (IN6_ADDR *)((char *)v17 + 1);
        v19 = *v15++;
        if ( v18 != v19 )
          break;
        v16 -= 8;
        if ( v16 <= 8 )
          goto LABEL_10;
      }
    }
    v12 += 28;
    --v13;
  }
  while ( v13 );
  if ( !v10 )
LABEL_72:
    v10 = (char *)&NullPrefixPolicy;
  v20 = *(_QWORD *)(v10 + 20);
  _InterlockedDecrement(&dword_1C01CBF48);
  *(_QWORD *)v78 = v20;
  KeLowerIrql(v11);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 152));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 144)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 152));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 144), &v82);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 152));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v82);
  }
  v21 = (_QWORD *)(v3 + 160);
  v22 = *(_QWORD **)(v3 + 160);
  v79 = v21;
  v73 = v22;
  if ( v22 == v21 )
    goto LABEL_29;
  v23 = a3;
  while ( 1 )
  {
    v24 = (__int64)(v22 - 21);
    v25 = *(_QWORD *)(**(_QWORD **)(v23 + 8) + 40LL);
    if ( *(_QWORD *)(*(v22 - 21) + 40LL) == v25 )
    {
      v26 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v25 + 168))(v4);
      v27 = *(_QWORD *)(v23 + 8);
      if ( v26 <= 1 )
        v28 = *(_DWORD *)(v27 + 8);
      else
        v28 = v26 < 14 ? *(_DWORD *)(v27 + 4LL * (v26 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v27;
      if ( v26 <= 1 )
        v29 = *(_DWORD *)(v24 + 8);
      else
        v29 = v26 < 14 ? *(_DWORD *)(v24 + 4LL * (v26 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v24;
      if ( v29 == v28 && (v24 == v27 || (*(_BYTE *)(v24 + 400) & 0x30) != 0) )
        break;
    }
LABEL_28:
    v22 = (_QWORD *)*v22;
    v73 = v22;
    if ( v22 == v79 )
      goto LABEL_29;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v24 + 392));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v24 + 384)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v24 + 392));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v24 + 384), &v83);
    _InterlockedIncrement((volatile signed __int32 *)(v24 + 392));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v83);
  }
  v31 = *(_DWORD **)v24;
  *(_QWORD *)v71 = 0LL;
  v65 = 0;
  v66 = 0;
  v32 = *((_QWORD *)v31 + 5);
  v33 = *(unsigned __int16 *)(*(_QWORD *)(v32 + 16) + 6LL);
  v34 = *(__int64 (__fastcall **)(IN6_ADDR *))(v32 + 168);
  v63 = v33;
  v35 = 0LL;
  v64 = v34(v4);
  v36 = v4;
  if ( v33 != 16 )
  {
    v36 = &v86;
    v75 = *(_DWORD *)v4->u.Byte;
    v86 = in6addr_v4mappedprefix;
    *(_DWORD *)&v86.u.Word[6] = v75;
  }
  v37 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01CBF48);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01CBF48);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v84);
    _InterlockedIncrement(&dword_1C01CBF48);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v84);
  }
  if ( !dword_1C01CBF50 )
    goto LABEL_75;
  v38 = (char *)Src;
  v39 = (unsigned int)dword_1C01CBF50;
  do
  {
    v40 = *((_DWORD *)v38 + 4);
    v41 = v38;
    v42 = v40;
    v43 = v36;
    if ( v40 <= 8 )
    {
LABEL_43:
      if ( (!v42 || v43->u.Byte[0] >> (8 - v42) == (unsigned __int8)*v41 >> (8 - v42))
        && (!v35 || *((_DWORD *)v35 + 4) < v40) )
      {
        v35 = v38;
      }
    }
    else
    {
      while ( 1 )
      {
        v44 = v43->u.Byte[0];
        v43 = (IN6_ADDR *)((char *)v43 + 1);
        v45 = *v41++;
        if ( v44 != v45 )
          break;
        v42 -= 8;
        if ( v42 <= 8 )
          goto LABEL_43;
      }
    }
    v38 += 28;
    --v39;
  }
  while ( v39 );
  if ( !v35 )
LABEL_75:
    v35 = (char *)&NullPrefixPolicy;
  v46 = *(_QWORD *)(v35 + 20);
  _InterlockedDecrement(&dword_1C01CBF48);
  *(_QWORD *)v76 = v46;
  KeLowerIrql(v37);
  memset(RestartKey, 0, sizeof(RestartKey));
  v47 = v76[1];
  v48 = (PRTL_AVL_TABLE *)(v24 + 600);
  v49 = v63;
  while ( 1 )
  {
    if ( *(_QWORD *)(v24 + 608) )
    {
      v50 = *(PRTL_AVL_TABLE **)&RestartKey[2];
      if ( !*(_QWORD *)&RestartKey[2] )
        v50 = (PRTL_AVL_TABLE *)*v48;
      if ( v50 == v48 )
      {
        *(_QWORD *)&RestartKey[2] = 0LL;
        v50 = 0LL;
      }
      else
      {
        *(_QWORD *)&RestartKey[2] = *v50;
      }
      goto LABEL_53;
    }
    AllocateRoutine_low = LODWORD((*v48)->AllocateRoutine);
    FreeRoutine = (unsigned int)(*v48)->FreeRoutine;
    v57 = (char *)RtlEnumerateGenericTableLikeADirectory(
                    *v48,
                    0LL,
                    0LL,
                    1u,
                    (PVOID *)&RestartKey[2],
                    RestartKey,
                    (char *)&RestartKey[4] - AllocateRoutine_low);
    v58 = v57;
    if ( !v57 )
      break;
    memmove(&RestartKey[4], &v57[AllocateRoutine_low], FreeRoutine);
    v50 = (PRTL_AVL_TABLE *)(v58 - 32);
LABEL_53:
    v23 = a3;
    if ( v50 )
    {
      LODWORD(Size) = v49;
      if ( (unsigned int)IppUpdateBestSourceAddress(
                           (int)v50 - 72,
                           (int)v71,
                           (int)&v66,
                           (int)&v65,
                           Buf1,
                           v64,
                           v47,
                           Size,
                           v24,
                           a3) != 1 )
        continue;
    }
    goto LABEL_55;
  }
  v23 = a3;
LABEL_55:
  v22 = v73;
  if ( *(_QWORD *)v71 )
  {
    v51 = *(_QWORD *)(*(_QWORD *)v71 + 32LL);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v51
                                      + (unsigned int)(*(_DWORD *)(v51 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v51 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v51 + 24), 2uLL);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v24 + 392));
  v52 = *(_QWORD *)v71;
  v4 = (IN6_ADDR *)Buf1;
  if ( !*(_QWORD *)v71 )
    goto LABEL_28;
  v53 = *(_QWORD *)v62;
  LODWORD(Size) = v67;
  updated = IppUpdateBestSourceAddress(v71[0], (int)v62, (int)&v70, (int)&v69, Buf1, v68, v78[1], Size, v77, v23);
  if ( *(_QWORD *)v62 == v52 )
  {
    if ( !v53 )
      goto LABEL_61;
    v59 = v53;
  }
  else
  {
    v59 = v52;
  }
  IppDereferenceLocalAddress(v59);
LABEL_61:
  if ( updated != 1 )
  {
    v23 = a3;
    goto LABEL_28;
  }
LABEL_29:
  _InterlockedDecrement((volatile signed __int32 *)(v80 + 152));
  return *(_QWORD *)v62;
}
