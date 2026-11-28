/*
 * XREFs of IpNlpQuerySessionInfo @ 0x1C0041110
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindCompartmentById @ 0x1C004B680 (IppFindCompartmentById.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 */

__int64 __fastcall IpNlpQuerySessionInfo(__int64 a1)
{
  int v1; // eax
  unsigned int **v2; // rsi
  _QWORD *v4; // r14
  unsigned int v5; // ebx
  KIRQL v6; // r15
  __int64 CompartmentById; // rbp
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
  unsigned int *v41; // rax
  __int64 v42; // r10
  int v43; // r8d
  __int64 v44; // r9
  __int64 v45; // rdx
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  unsigned int v50; // ecx
  int v51; // ecx

  v1 = *(_DWORD *)(a1 + 32);
  v2 = *(unsigned int ***)(a1 + 24);
  v4 = *(_QWORD **)a1;
  v5 = 0;
  v6 = 0;
  if ( v1 && v1 != 41 )
    return 3221225485LL;
  CompartmentById = *(_QWORD *)(a1 + 8);
  if ( CompartmentById )
    _InterlockedAdd((volatile signed __int32 *)(CompartmentById + 32), 1u);
  else
    CompartmentById = IppFindCompartmentById(*v4, *(unsigned int *)(a1 + 16));
  if ( !CompartmentById )
    return 3221225485LL;
  if ( v2 )
  {
    v6 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v2 + 14);
  }
  v8 = *(_DWORD *)(a1 + 36);
  if ( v8 > 60 )
  {
    v51 = v8 - 70;
    if ( v51 )
    {
      if ( v51 != 1 )
        goto LABEL_180;
      if ( *(_WORD *)(v4[5] + 4LL) == 6 )
        goto LABEL_156;
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_157;
      if ( v2 )
      {
        v13 = (*((unsigned __int8 *)v2 + 46) >> 3) & 3;
        goto LABEL_155;
      }
      goto LABEL_154;
    }
    if ( *(_WORD *)(v4[5] + 4LL) == 6 )
      goto LABEL_156;
    if ( *(_DWORD *)(a1 + 48) < 4u )
      goto LABEL_157;
    if ( !v2 )
      goto LABEL_154;
    v35 = *((unsigned __int8 *)v2 + 46);
    goto LABEL_185;
  }
  if ( v8 == 60 )
  {
    if ( *(_WORD *)(v4[5] + 4LL) == 6 )
      goto LABEL_156;
    if ( *(_DWORD *)(a1 + 48) < 4u )
      goto LABEL_157;
    if ( v2 )
    {
      LOBYTE(v28) = *((_BYTE *)v2 + 46);
      goto LABEL_186;
    }
    goto LABEL_154;
  }
  if ( v8 > 23 )
  {
    if ( v8 <= 33 )
    {
      if ( v8 == 33 )
      {
        v41 = *v2;
        v42 = *(_QWORD *)(a1 + 40);
        if ( !*v2 )
          goto LABEL_156;
        v43 = *v41;
        v44 = *v41;
        if ( 4 * v44 > (unsigned __int64)*(unsigned int *)(a1 + 48) )
          goto LABEL_157;
        if ( v43 )
        {
          v45 = 0LL;
          do
          {
            *(_DWORD *)(v45 * 4 + v42) = (*v2)[v45 + 1];
            ++v45;
            --v44;
          }
          while ( v44 );
        }
        v30 = 4 * v43;
LABEL_140:
        *(_DWORD *)(a1 + 48) = v30;
        goto LABEL_20;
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
              goto LABEL_155;
            }
            goto LABEL_157;
          }
          v20 = v19 - 3;
          if ( !v20 )
          {
            if ( *(_DWORD *)(a1 + 48) < 4u )
              goto LABEL_157;
            **(_DWORD **)(a1 + 40) = 0;
            if ( !v2 )
              goto LABEL_35;
            v38 = v2[2];
            if ( !v38 )
              goto LABEL_35;
            v25 = v38[2];
            goto LABEL_53;
          }
          if ( v20 != 1 )
            goto LABEL_180;
          if ( v2 )
          {
            v37 = *((unsigned __int16 *)v2 + 33);
            if ( *(_DWORD *)(a1 + 48) < v37 )
              goto LABEL_157;
            if ( (_WORD)v37 )
              memmove(*(void **)(a1 + 40), v2[9], *((unsigned __int16 *)v2 + 33));
            v30 = *((unsigned __int16 *)v2 + 33);
            goto LABEL_140;
          }
          goto LABEL_75;
        }
        if ( *(_WORD *)(v4[5] + 4LL) == 6 )
          goto LABEL_156;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_157;
        if ( !v2 )
          goto LABEL_154;
        v39 = *((unsigned __int8 *)v2 + 44);
LABEL_128:
        v28 = v39 >> 6;
        goto LABEL_186;
      }
      if ( *(_WORD *)(v4[5] + 4LL) == 6 )
        goto LABEL_156;
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_157;
      if ( !v2 )
        goto LABEL_154;
      v40 = *((unsigned __int8 *)v2 + 44);
LABEL_133:
      v28 = v40 >> 5;
      goto LABEL_186;
    }
    v46 = v8 - 38;
    if ( v46 )
    {
      v47 = v46 - 2;
      if ( !v47 )
      {
        if ( *(_WORD *)(v4[5] + 4LL) == 6 )
          goto LABEL_156;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_157;
        if ( !v2 )
          goto LABEL_154;
        v40 = *((unsigned __int8 *)v2 + 45);
        goto LABEL_133;
      }
      v48 = v47 - 7;
      if ( !v48 )
      {
        if ( *(_WORD *)(v4[5] + 4LL) == 6 )
          goto LABEL_156;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_157;
        if ( !v2 )
          goto LABEL_154;
        v39 = *((unsigned __int8 *)v2 + 45);
        goto LABEL_128;
      }
      v49 = v48 - 3;
      if ( !v49 )
      {
        if ( *(_WORD *)(v4[5] + 4LL) == 6 )
          goto LABEL_156;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_157;
        if ( v2 )
        {
          v33 = *((unsigned __int8 *)v2 + 45);
          goto LABEL_89;
        }
        goto LABEL_154;
      }
      if ( v49 != 1 )
        goto LABEL_180;
      if ( *(_WORD *)(v4[5] + 4LL) == 6 )
        goto LABEL_156;
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_157;
      if ( !v2 )
        goto LABEL_154;
      v50 = *((unsigned __int8 *)v2 + 46);
    }
    else
    {
      if ( *(_WORD *)(v4[5] + 4LL) == 6 )
        goto LABEL_156;
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_157;
      if ( !v2 )
        goto LABEL_154;
      v50 = *((unsigned __int8 *)v2 + 45);
    }
    v28 = v50 >> 2;
    goto LABEL_186;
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
      goto LABEL_35;
    }
    goto LABEL_157;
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
            v12 = *(_BYTE *)(v4[5] + 8LL) >> 1;
          LOBYTE(v13) = v12 & 1;
          v14 = v11 < 4;
          goto LABEL_18;
        }
        goto LABEL_157;
      }
      v31 = v10 - 5;
      if ( v31 )
      {
        v32 = v31 - 2;
        if ( v32 )
        {
          if ( v32 == 1 )
          {
            if ( *(_WORD *)(v4[5] + 4LL) != 6 )
            {
              if ( *(_DWORD *)(a1 + 48) >= 4u )
              {
                if ( v2 )
                {
                  v33 = *((unsigned __int8 *)v2 + 44);
LABEL_89:
                  v13 = v33 >> 7;
LABEL_155:
                  v15 = *(int **)(a1 + 40);
LABEL_40:
                  *v15 = v13;
LABEL_35:
                  *(_DWORD *)(a1 + 48) = 4;
                  goto LABEL_20;
                }
LABEL_90:
                v13 = 1;
                goto LABEL_155;
              }
LABEL_157:
              v5 = -1073741789;
              goto LABEL_20;
            }
LABEL_156:
            v5 = -1073741811;
            goto LABEL_20;
          }
LABEL_180:
          v5 = -1073741637;
LABEL_20:
          if ( v2 )
          {
            _InterlockedDecrement((volatile signed __int32 *)v2 + 30);
            KeLowerIrql(v6);
          }
          goto LABEL_22;
        }
        if ( *(_WORD *)(v4[5] + 4LL) == 6 )
          goto LABEL_156;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_157;
        if ( v2 )
        {
          v28 = *((unsigned __int8 *)v2 + 44) >> 4;
          goto LABEL_186;
        }
      }
      else
      {
        if ( *(_WORD *)(v4[5] + 4LL) == 6 )
          goto LABEL_156;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_157;
        if ( v2 )
        {
          v28 = *((unsigned __int8 *)v2 + 44) >> 3;
          goto LABEL_186;
        }
      }
      goto LABEL_154;
    }
    if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
      goto LABEL_156;
    v34 = *(_DWORD *)(a1 + 48);
    if ( !v34 )
      goto LABEL_157;
    if ( v34 < 4 )
    {
      if ( v2 )
        v13 = (*((unsigned __int8 *)v2 + 44) >> 1) & 1;
      else
        LOBYTE(v13) = 1;
      v15 = *(int **)(a1 + 40);
      goto LABEL_19;
    }
    if ( !v2 )
      goto LABEL_90;
    v35 = *((unsigned __int8 *)v2 + 44);
LABEL_185:
    v28 = v35 >> 1;
    goto LABEL_186;
  }
  if ( v8 == 10 )
  {
    if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
      goto LABEL_156;
    v26 = *(_DWORD *)(a1 + 48);
    if ( !v26 )
      goto LABEL_157;
    if ( !v2 || *((_WORD *)v2 + 20) == 0xFFFF )
      LOBYTE(v13) = 1;
    else
      LOBYTE(v13) = *((_BYTE *)v2 + 40);
    goto LABEL_60;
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
            goto LABEL_180;
          if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
            goto LABEL_156;
          if ( *(_DWORD *)(a1 + 48) < 4u )
            goto LABEL_157;
          **(_DWORD **)(a1 + 40) = 0;
          if ( !v2 || !v2[1] )
            goto LABEL_35;
          v25 = *((_DWORD *)v2 + 26);
LABEL_53:
          **(_DWORD **)(a1 + 40) = v25;
          goto LABEL_35;
        }
        v26 = *(_DWORD *)(a1 + 48);
        if ( !v26 )
          goto LABEL_157;
        if ( !v2 || *((_WORD *)v2 + 21) == 0xFFFF )
          LOBYTE(v13) = *(_BYTE *)(CompartmentById + 65);
        else
          LOBYTE(v13) = *((_BYTE *)v2 + 42);
      }
      else
      {
        v26 = *(_DWORD *)(a1 + 48);
        if ( !v26 )
          goto LABEL_157;
        if ( v2 )
          LOBYTE(v13) = *((_BYTE *)v2 + 49);
        else
          LOBYTE(v13) = 0;
      }
LABEL_60:
      v14 = v26 < 4;
LABEL_18:
      v15 = *(int **)(a1 + 40);
      if ( v14 )
      {
LABEL_19:
        *(_BYTE *)v15 = v13;
        *(_DWORD *)(a1 + 48) = 1;
        goto LABEL_20;
      }
      v13 = (unsigned __int8)v13;
      goto LABEL_40;
    }
    v27 = *(_WORD *)(v4[5] + 4LL);
    if ( v27 == 6 || v27 == 17 )
      goto LABEL_156;
    if ( *(_DWORD *)(a1 + 48) < 4u )
      goto LABEL_157;
    if ( v2 )
    {
      LOBYTE(v28) = *((_BYTE *)v2 + 44);
LABEL_186:
      v13 = v28 & 1;
      goto LABEL_155;
    }
LABEL_154:
    v13 = 0;
    goto LABEL_155;
  }
  if ( v2 )
  {
    v29 = *((unsigned __int16 *)v2 + 26);
    if ( *(_DWORD *)(a1 + 48) < v29 )
      goto LABEL_157;
    if ( (_WORD)v29 )
      memmove(*(void **)(a1 + 40), v2[7], *((unsigned __int16 *)v2 + 26));
    v30 = *((unsigned __int16 *)v2 + 26);
    goto LABEL_140;
  }
LABEL_75:
  *(_DWORD *)(a1 + 48) = 0;
LABEL_22:
  if ( *(int *)(CompartmentById + 32) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(CompartmentById + 32), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *(PIO_WORKITEM *)(CompartmentById + 128),
      IppCleanupCompartmentWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)CompartmentById);
  return v5;
}
