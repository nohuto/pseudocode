/*
 * XREFs of IpNlpQuerySessionInfo @ 0x1C0085920
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C001AD9C (IppFindCompartmentById.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 */

__int64 __fastcall IpNlpQuerySessionInfo(__int64 a1)
{
  int v1; // eax
  unsigned int **v2; // rsi
  __int64 *v4; // r14
  unsigned int v5; // ebx
  KIRQL v6; // r12
  volatile signed __int32 *CompartmentById; // r15
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  unsigned int v11; // edx
  char v12; // cl
  int v13; // ecx
  bool v14; // cf
  int *v15; // rax
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  unsigned int v25; // eax
  unsigned int v26; // eax
  __int16 v27; // cx
  unsigned int v28; // ecx
  unsigned int v29; // eax
  int v30; // eax
  int v31; // ecx
  int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // eax
  unsigned int v35; // ecx
  int v36; // edx
  unsigned int v37; // eax
  unsigned int *v38; // rax
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  __int64 v41; // r10
  unsigned int *v42; // rax
  int v43; // r8d
  __int64 v44; // r9
  __int64 v45; // rdx
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  unsigned int v50; // ecx
  int v51; // ecx
  int v52; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  v2 = *(unsigned int ***)(a1 + 24);
  v4 = *(__int64 **)a1;
  v5 = 0;
  v6 = 0;
  if ( v1 && v1 != 41 )
    return 3221225485LL;
  CompartmentById = *(volatile signed __int32 **)(a1 + 8);
  if ( CompartmentById )
    _InterlockedAdd(CompartmentById + 8, 1u);
  else
    CompartmentById = IppFindCompartmentById(*v4, *(_DWORD *)(a1 + 16));
  if ( !CompartmentById )
    return 3221225485LL;
  if ( v2 )
  {
    v6 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v2 + 30);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v2 + 14) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v2 + 30);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 14, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)v2 + 30);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  v8 = *(_DWORD *)(a1 + 36);
  if ( v8 > 60 )
  {
    v51 = v8 - 70;
    if ( !v51 )
    {
      if ( *(_WORD *)(v4[5] + 4) == 6 )
        goto LABEL_159;
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_160;
      if ( !v2 )
        goto LABEL_157;
      v35 = *((unsigned __int8 *)v2 + 46);
      goto LABEL_192;
    }
    v52 = v51 - 1;
    if ( !v52 )
    {
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_160;
      if ( v2 )
      {
        v13 = (*((unsigned __int8 *)v2 + 46) >> 3) & 3;
        goto LABEL_158;
      }
      goto LABEL_157;
    }
    if ( v52 != 4 )
      goto LABEL_184;
    if ( *(_WORD *)(v4[5] + 4) != 17 )
      goto LABEL_159;
    if ( *(_DWORD *)(a1 + 48) < 4u )
      goto LABEL_160;
    if ( !v2 )
      goto LABEL_157;
    v40 = *((unsigned __int8 *)v2 + 46);
    goto LABEL_135;
  }
  if ( v8 == 60 )
  {
    if ( *(_WORD *)(v4[5] + 4) == 6 )
      goto LABEL_159;
    if ( *(_DWORD *)(a1 + 48) < 4u )
      goto LABEL_160;
    if ( v2 )
    {
      LOBYTE(v28) = *((_BYTE *)v2 + 46);
      goto LABEL_193;
    }
    goto LABEL_157;
  }
  if ( v8 > 23 )
  {
    if ( v8 > 33 )
    {
      v46 = v8 - 38;
      if ( v46 )
      {
        v47 = v46 - 2;
        if ( !v47 )
        {
          if ( *(_WORD *)(v4[5] + 4) == 6 )
            goto LABEL_159;
          if ( *(_DWORD *)(a1 + 48) < 4u )
            goto LABEL_160;
          if ( !v2 )
            goto LABEL_157;
          v40 = *((unsigned __int8 *)v2 + 45);
          goto LABEL_135;
        }
        v48 = v47 - 7;
        if ( !v48 )
        {
          if ( *(_WORD *)(v4[5] + 4) == 6 )
            goto LABEL_159;
          if ( *(_DWORD *)(a1 + 48) < 4u )
            goto LABEL_160;
          if ( !v2 )
            goto LABEL_157;
          v39 = *((unsigned __int8 *)v2 + 45);
          goto LABEL_130;
        }
        v49 = v48 - 3;
        if ( !v49 )
        {
          if ( *(_WORD *)(v4[5] + 4) == 6 )
            goto LABEL_159;
          if ( *(_DWORD *)(a1 + 48) < 4u )
            goto LABEL_160;
          if ( v2 )
          {
            v33 = *((unsigned __int8 *)v2 + 45);
            goto LABEL_91;
          }
          goto LABEL_157;
        }
        if ( v49 != 1 )
          goto LABEL_184;
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_159;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_160;
        if ( !v2 )
          goto LABEL_157;
        v50 = *((unsigned __int8 *)v2 + 46);
      }
      else
      {
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_159;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_160;
        if ( !v2 )
          goto LABEL_157;
        v50 = *((unsigned __int8 *)v2 + 45);
      }
      v28 = v50 >> 2;
      goto LABEL_193;
    }
    if ( v8 == 33 )
    {
      v41 = *(_QWORD *)(a1 + 40);
      if ( !v2 )
        goto LABEL_159;
      v42 = *v2;
      if ( !*v2 )
        goto LABEL_159;
      v43 = *v42;
      v44 = *v42;
      if ( 4 * v44 > (unsigned __int64)*(unsigned int *)(a1 + 48) )
        goto LABEL_160;
      if ( v43 )
      {
        v45 = 0LL;
        do
        {
          *(_DWORD *)(v45 * 4 + v41) = (*v2)[v45 + 1];
          ++v45;
          --v44;
        }
        while ( v44 );
      }
      v30 = 4 * v43;
LABEL_143:
      *(_DWORD *)(a1 + 48) = v30;
      goto LABEL_19;
    }
    v17 = v8 - 24;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        v19 = v18 - 3;
        if ( !v19 )
        {
          if ( *(_DWORD *)(a1 + 48) >= 4u )
          {
            v13 = 0;
            if ( v2 )
              LOBYTE(v13) = *v2 != 0LL;
            goto LABEL_158;
          }
          goto LABEL_160;
        }
        v20 = v19 - 3;
        if ( !v20 )
        {
          if ( *(_DWORD *)(a1 + 48) < 4u )
            goto LABEL_160;
          **(_DWORD **)(a1 + 40) = 0;
          if ( !v2 )
            goto LABEL_37;
          v38 = v2[2];
          if ( !v38 )
            goto LABEL_37;
          v25 = v38[2];
          goto LABEL_55;
        }
        if ( v20 != 1 )
          goto LABEL_184;
        if ( v2 )
        {
          v37 = *((unsigned __int16 *)v2 + 33);
          if ( *(_DWORD *)(a1 + 48) < v37 )
            goto LABEL_160;
          if ( (_WORD)v37 )
            memmove(*(void **)(a1 + 40), v2[9], *((unsigned __int16 *)v2 + 33));
          v30 = *((unsigned __int16 *)v2 + 33);
          goto LABEL_143;
        }
        goto LABEL_77;
      }
      if ( *(_WORD *)(v4[5] + 4) == 6 )
        goto LABEL_159;
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_160;
      if ( !v2 )
        goto LABEL_157;
      v39 = *((unsigned __int8 *)v2 + 44);
LABEL_130:
      v28 = v39 >> 6;
      goto LABEL_193;
    }
    if ( *(_WORD *)(v4[5] + 4) == 6 )
      goto LABEL_159;
    if ( *(_DWORD *)(a1 + 48) < 4u )
      goto LABEL_160;
    if ( !v2 )
      goto LABEL_157;
    v40 = *((unsigned __int8 *)v2 + 44);
LABEL_135:
    v28 = v40 >> 5;
    goto LABEL_193;
  }
  if ( v8 == 23 )
  {
    if ( *(_DWORD *)(a1 + 48) >= 4u )
    {
      if ( v2 )
        v36 = *((unsigned __int8 *)v2 + 48);
      else
        v36 = 10;
      **(_DWORD **)(a1 + 40) = v36;
      goto LABEL_37;
    }
    goto LABEL_160;
  }
  if ( v8 > 10 )
  {
    v9 = v8 - 11;
    if ( v9 )
    {
      v10 = v9 - 3;
      if ( !v10 )
      {
        v11 = *(_DWORD *)(a1 + 48);
        if ( v11 )
        {
          if ( v2 )
            v12 = *((_BYTE *)v2 + 44) >> 2;
          else
            v12 = *(_BYTE *)(v4[5] + 8) >> 1;
          LOBYTE(v13) = v12 & 1;
          v14 = v11 < 4;
          goto LABEL_17;
        }
        goto LABEL_160;
      }
      v31 = v10 - 5;
      if ( v31 )
      {
        v32 = v31 - 2;
        if ( v32 )
        {
          if ( v32 == 1 )
          {
            if ( *(_WORD *)(v4[5] + 4) != 6 )
            {
              if ( *(_DWORD *)(a1 + 48) >= 4u )
              {
                if ( v2 )
                {
                  v33 = *((unsigned __int8 *)v2 + 44);
LABEL_91:
                  v13 = v33 >> 7;
LABEL_158:
                  v15 = *(int **)(a1 + 40);
LABEL_42:
                  *v15 = v13;
LABEL_37:
                  *(_DWORD *)(a1 + 48) = 4;
                  goto LABEL_19;
                }
LABEL_92:
                v13 = 1;
                goto LABEL_158;
              }
LABEL_160:
              v5 = -1073741789;
              goto LABEL_19;
            }
LABEL_159:
            v5 = -1073741811;
            goto LABEL_19;
          }
LABEL_184:
          v5 = -1073741637;
LABEL_19:
          if ( v2 )
          {
            _InterlockedAdd((volatile signed __int32 *)v2 + 30, 0xFFFFFFFF);
            KeLowerIrql(v6);
          }
          goto LABEL_21;
        }
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_159;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_160;
        if ( v2 )
        {
          v28 = *((unsigned __int8 *)v2 + 44) >> 4;
          goto LABEL_193;
        }
      }
      else
      {
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_159;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_160;
        if ( v2 )
        {
          v28 = *((unsigned __int8 *)v2 + 44) >> 3;
          goto LABEL_193;
        }
      }
      goto LABEL_157;
    }
    if ( (*(_BYTE *)(v4[5] + 8) & 1) != 0 )
      goto LABEL_159;
    v34 = *(_DWORD *)(a1 + 48);
    if ( !v34 )
      goto LABEL_160;
    if ( v34 < 4 )
    {
      if ( v2 )
        LOBYTE(v13) = (*((_BYTE *)v2 + 44) & 2) != 0;
      else
        LOBYTE(v13) = 1;
      v15 = *(int **)(a1 + 40);
      goto LABEL_18;
    }
    if ( !v2 )
      goto LABEL_92;
    v35 = *((unsigned __int8 *)v2 + 44);
LABEL_192:
    v28 = v35 >> 1;
    goto LABEL_193;
  }
  if ( v8 == 10 )
  {
    if ( (*(_BYTE *)(v4[5] + 8) & 1) != 0 )
      goto LABEL_159;
    v26 = *(_DWORD *)(a1 + 48);
    if ( !v26 )
      goto LABEL_160;
    if ( !v2 || *((_WORD *)v2 + 20) == 0xFFFF )
      LOBYTE(v13) = 1;
    else
      LOBYTE(v13) = *((_BYTE *)v2 + 40);
    goto LABEL_62;
  }
  v21 = v8 - 1;
  if ( v21 )
  {
    v22 = v21 - 1;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( v24 )
        {
          if ( v24 != 5 )
            goto LABEL_184;
          if ( (*(_BYTE *)(v4[5] + 8) & 1) != 0 )
            goto LABEL_159;
          if ( *(_DWORD *)(a1 + 48) < 4u )
            goto LABEL_160;
          **(_DWORD **)(a1 + 40) = 0;
          if ( !v2 || !v2[1] )
            goto LABEL_37;
          v25 = *((_DWORD *)v2 + 26);
LABEL_55:
          **(_DWORD **)(a1 + 40) = v25;
          goto LABEL_37;
        }
        v26 = *(_DWORD *)(a1 + 48);
        if ( !v26 )
          goto LABEL_160;
        if ( !v2 || *((_WORD *)v2 + 21) == 0xFFFF )
          LOBYTE(v13) = *((_BYTE *)CompartmentById + 65);
        else
          LOBYTE(v13) = *((_BYTE *)v2 + 42);
      }
      else
      {
        v26 = *(_DWORD *)(a1 + 48);
        if ( !v26 )
          goto LABEL_160;
        if ( v2 )
          LOBYTE(v13) = *((_BYTE *)v2 + 49);
        else
          LOBYTE(v13) = 0;
      }
LABEL_62:
      v14 = v26 < 4;
LABEL_17:
      v15 = *(int **)(a1 + 40);
      if ( v14 )
      {
LABEL_18:
        *(_BYTE *)v15 = v13;
        *(_DWORD *)(a1 + 48) = 1;
        goto LABEL_19;
      }
      v13 = (unsigned __int8)v13;
      goto LABEL_42;
    }
    v27 = *(_WORD *)(v4[5] + 4);
    if ( v27 == 6 || v27 == 17 )
      goto LABEL_159;
    if ( *(_DWORD *)(a1 + 48) < 4u )
      goto LABEL_160;
    if ( v2 )
    {
      LOBYTE(v28) = *((_BYTE *)v2 + 44);
LABEL_193:
      v13 = v28 & 1;
      goto LABEL_158;
    }
LABEL_157:
    v13 = 0;
    goto LABEL_158;
  }
  if ( v2 )
  {
    v29 = *((unsigned __int16 *)v2 + 26);
    if ( *(_DWORD *)(a1 + 48) < v29 )
      goto LABEL_160;
    if ( (_WORD)v29 )
      memmove(*(void **)(a1 + 40), v2[7], *((unsigned __int16 *)v2 + 26));
    v30 = *((unsigned __int16 *)v2 + 26);
    goto LABEL_143;
  }
LABEL_77:
  *(_DWORD *)(a1 + 48) = 0;
LABEL_21:
  if ( *((int *)CompartmentById + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(CompartmentById + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *((PIO_WORKITEM *)CompartmentById + 16),
      IppCleanupCompartmentWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)CompartmentById);
  return v5;
}
