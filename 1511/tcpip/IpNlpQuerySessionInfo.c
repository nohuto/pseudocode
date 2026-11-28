/*
 * XREFs of IpNlpQuerySessionInfo @ 0x1C0073EC0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 */

__int64 __fastcall IpNlpQuerySessionInfo(__int64 a1)
{
  int v1; // eax
  volatile signed __int32 *v2; // rsi
  __int64 *v4; // r14
  unsigned int v5; // ebx
  KIRQL v6; // r12
  volatile signed __int32 *CompartmentById; // r15
  int v8; // ebp
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  unsigned int v12; // edx
  char v13; // cl
  int v14; // ecx
  bool v15; // cf
  int *v16; // rax
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  unsigned int v26; // eax
  unsigned int v27; // eax
  __int16 v28; // cx
  unsigned int v29; // ecx
  unsigned int v30; // eax
  int v31; // eax
  int v32; // ecx
  int v33; // ecx
  unsigned int v34; // eax
  unsigned int v35; // ecx
  int v36; // edx
  unsigned int v37; // eax
  unsigned int *v38; // rax
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int *v41; // rax
  __int64 v42; // r10
  int v43; // edx
  __int64 v44; // r9
  __int64 v45; // r8
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  unsigned int v50; // ecx

  v1 = *(_DWORD *)(a1 + 32);
  v2 = *(volatile signed __int32 **)(a1 + 24);
  v4 = *(__int64 **)a1;
  v5 = 0;
  v6 = 0;
  if ( v1 && v1 != 41 )
    return 3221225485LL;
  CompartmentById = *(volatile signed __int32 **)(a1 + 8);
  v8 = 1;
  if ( CompartmentById )
    _InterlockedAdd(CompartmentById + 4, 1u);
  else
    CompartmentById = IppFindCompartmentById(*v4, *(unsigned int *)(a1 + 16));
  if ( !CompartmentById )
    return 3221225485LL;
  if ( v2 )
  {
    v6 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel(v2 + 28);
  }
  v9 = *(_DWORD *)(a1 + 36);
  if ( v9 > 60 )
  {
    if ( v9 != 70 )
      goto LABEL_180;
    if ( *(_WORD *)(v4[5] + 4) == 6 )
      goto LABEL_156;
    if ( *(_DWORD *)(a1 + 48) < 4u )
      goto LABEL_157;
    if ( !v2 )
      goto LABEL_161;
    v35 = *((unsigned __int8 *)v2 + 46);
    goto LABEL_105;
  }
  if ( v9 == 60 )
  {
    if ( *(_WORD *)(v4[5] + 4) == 6 )
      goto LABEL_156;
    if ( *(_DWORD *)(a1 + 48) >= 4u )
    {
      if ( v2 )
      {
        LOBYTE(v29) = *((_BYTE *)v2 + 46);
        goto LABEL_106;
      }
      goto LABEL_161;
    }
    goto LABEL_157;
  }
  if ( v9 > 23 )
  {
    if ( v9 <= 33 )
    {
      if ( v9 == 33 )
      {
        v41 = *(unsigned int **)v2;
        v42 = *(_QWORD *)(a1 + 40);
        if ( !*(_QWORD *)v2 )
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
            *(_DWORD *)(v45 + v42) = *(_DWORD *)(*(_QWORD *)v2 + v45 + 4);
            v45 += 4LL;
            --v44;
          }
          while ( v44 );
        }
        v31 = 4 * v43;
LABEL_141:
        *(_DWORD *)(a1 + 48) = v31;
        goto LABEL_20;
      }
      v18 = v9 - 24;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 3;
          if ( !v20 )
          {
            if ( *(_DWORD *)(a1 + 48) >= 4u )
            {
              v14 = 0;
              if ( v2 )
                LOBYTE(v14) = *(_QWORD *)v2 != 0LL;
              goto LABEL_162;
            }
            goto LABEL_157;
          }
          v21 = v20 - 3;
          if ( !v21 )
          {
            if ( *(_DWORD *)(a1 + 48) < 4u )
              goto LABEL_157;
            **(_DWORD **)(a1 + 40) = 0;
            if ( !v2 )
              goto LABEL_34;
            v38 = (unsigned int *)*((_QWORD *)v2 + 2);
            if ( !v38 )
              goto LABEL_34;
            v26 = v38[2];
            goto LABEL_52;
          }
          if ( v21 != 1 )
            goto LABEL_180;
          if ( v2 )
          {
            v37 = *((unsigned __int16 *)v2 + 33);
            if ( *(_DWORD *)(a1 + 48) < v37 )
              goto LABEL_157;
            if ( (_WORD)v37 )
              memmove(*(void **)(a1 + 40), *((const void **)v2 + 9), *((unsigned __int16 *)v2 + 33));
            v31 = *((unsigned __int16 *)v2 + 33);
            goto LABEL_141;
          }
          goto LABEL_74;
        }
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_156;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_157;
        if ( !v2 )
          goto LABEL_161;
        v39 = *((unsigned __int8 *)v2 + 44);
LABEL_129:
        v29 = v39 >> 6;
        goto LABEL_106;
      }
      if ( *(_WORD *)(v4[5] + 4) == 6 )
        goto LABEL_156;
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_157;
      if ( !v2 )
        goto LABEL_161;
      v40 = *((unsigned __int8 *)v2 + 44);
LABEL_134:
      v29 = v40 >> 5;
      goto LABEL_106;
    }
    v46 = v9 - 38;
    if ( v46 )
    {
      v47 = v46 - 2;
      if ( !v47 )
      {
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_156;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_157;
        if ( !v2 )
          goto LABEL_161;
        v40 = *((unsigned __int8 *)v2 + 45);
        goto LABEL_134;
      }
      v48 = v47 - 7;
      if ( !v48 )
      {
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_156;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_157;
        if ( !v2 )
          goto LABEL_161;
        v39 = *((unsigned __int8 *)v2 + 45);
        goto LABEL_129;
      }
      v49 = v48 - 3;
      if ( !v49 )
      {
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_156;
        if ( *(_DWORD *)(a1 + 48) >= 4u )
        {
          if ( v2 )
          {
            v14 = *((unsigned __int8 *)v2 + 45) >> 7;
            goto LABEL_162;
          }
          goto LABEL_161;
        }
        goto LABEL_157;
      }
      if ( v49 != 1 )
        goto LABEL_180;
      if ( *(_WORD *)(v4[5] + 4) == 6 )
        goto LABEL_156;
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_157;
      if ( !v2 )
        goto LABEL_161;
      v50 = *((unsigned __int8 *)v2 + 46);
    }
    else
    {
      if ( *(_WORD *)(v4[5] + 4) == 6 )
        goto LABEL_156;
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_157;
      if ( !v2 )
        goto LABEL_161;
      v50 = *((unsigned __int8 *)v2 + 45);
    }
    v29 = v50 >> 2;
    goto LABEL_106;
  }
  if ( v9 == 23 )
  {
    if ( *(_DWORD *)(a1 + 48) >= 4u )
    {
      if ( v2 )
        v36 = *((unsigned __int8 *)v2 + 48);
      else
        v36 = 10;
      **(_DWORD **)(a1 + 40) = v36;
      goto LABEL_34;
    }
    goto LABEL_157;
  }
  if ( v9 > 10 )
  {
    v10 = v9 - 11;
    if ( v10 )
    {
      v11 = v10 - 3;
      if ( !v11 )
      {
        v12 = *(_DWORD *)(a1 + 48);
        if ( v12 )
        {
          if ( v2 )
            v13 = *((_BYTE *)v2 + 44) >> 2;
          else
            v13 = *(_BYTE *)(v4[5] + 8) >> 1;
          LOBYTE(v14) = v13 & 1;
          v15 = v12 < 4;
          goto LABEL_18;
        }
        goto LABEL_157;
      }
      v32 = v11 - 5;
      if ( v32 )
      {
        v33 = v32 - 2;
        if ( v33 )
        {
          if ( v33 == 1 )
          {
            if ( *(_WORD *)(v4[5] + 4) != 6 )
            {
              if ( *(_DWORD *)(a1 + 48) >= 4u )
              {
                if ( v2 )
                  v8 = *((unsigned __int8 *)v2 + 44) >> 7;
                **(_DWORD **)(a1 + 40) = v8;
                goto LABEL_34;
              }
              goto LABEL_157;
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
            _InterlockedAdd(v2 + 30, 0xFFFFFFFF);
            KeLowerIrql(v6);
          }
          goto LABEL_22;
        }
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_156;
        if ( *(_DWORD *)(a1 + 48) >= 4u )
        {
          if ( v2 )
          {
            v29 = *((unsigned __int8 *)v2 + 44) >> 4;
            goto LABEL_106;
          }
          goto LABEL_161;
        }
      }
      else
      {
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_156;
        if ( *(_DWORD *)(a1 + 48) >= 4u )
        {
          if ( v2 )
          {
            v29 = *((unsigned __int8 *)v2 + 44) >> 3;
            goto LABEL_106;
          }
          goto LABEL_161;
        }
      }
      goto LABEL_157;
    }
    if ( (*(_BYTE *)(v4[5] + 8) & 1) != 0 )
      goto LABEL_156;
    v34 = *(_DWORD *)(a1 + 48);
    if ( !v34 )
      goto LABEL_157;
    if ( v34 < 4 )
    {
      if ( v2 )
        v14 = (*((unsigned __int8 *)v2 + 44) >> 1) & 1;
      else
        LOBYTE(v14) = 1;
      v16 = *(int **)(a1 + 40);
      goto LABEL_19;
    }
    if ( !v2 )
    {
      v14 = 1;
      goto LABEL_162;
    }
    v35 = *((unsigned __int8 *)v2 + 44);
LABEL_105:
    v29 = v35 >> 1;
    goto LABEL_106;
  }
  if ( v9 == 10 )
  {
    if ( (*(_BYTE *)(v4[5] + 8) & 1) != 0 )
      goto LABEL_156;
    v27 = *(_DWORD *)(a1 + 48);
    if ( !v27 )
      goto LABEL_157;
    if ( !v2 || *((_WORD *)v2 + 20) == 0xFFFF )
      LOBYTE(v14) = 1;
    else
      LOBYTE(v14) = *((_BYTE *)v2 + 40);
    goto LABEL_59;
  }
  v22 = v9 - 1;
  if ( v22 )
  {
    v23 = v22 - 1;
    if ( !v23 )
    {
      v28 = *(_WORD *)(v4[5] + 4);
      if ( v28 == 6 || v28 == 17 )
        goto LABEL_156;
      if ( *(_DWORD *)(a1 + 48) >= 4u )
      {
        if ( v2 )
        {
          LOBYTE(v29) = *((_BYTE *)v2 + 44);
LABEL_106:
          v14 = v29 & 1;
LABEL_162:
          v16 = *(int **)(a1 + 40);
LABEL_39:
          *v16 = v14;
LABEL_34:
          *(_DWORD *)(a1 + 48) = 4;
          goto LABEL_20;
        }
LABEL_161:
        v14 = 0;
        goto LABEL_162;
      }
LABEL_157:
      v5 = -1073741789;
      goto LABEL_20;
    }
    v24 = v23 - 1;
    if ( v24 )
    {
      v25 = v24 - 1;
      if ( v25 )
      {
        if ( v25 != 5 )
          goto LABEL_180;
        if ( (*(_BYTE *)(v4[5] + 8) & 1) != 0 )
          goto LABEL_156;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_157;
        **(_DWORD **)(a1 + 40) = 0;
        if ( !v2 || !*((_QWORD *)v2 + 1) )
          goto LABEL_34;
        v26 = *((_DWORD *)v2 + 26);
LABEL_52:
        **(_DWORD **)(a1 + 40) = v26;
        goto LABEL_34;
      }
      v27 = *(_DWORD *)(a1 + 48);
      if ( !v27 )
        goto LABEL_157;
      if ( !v2 || *((_WORD *)v2 + 21) == 0xFFFF )
        LOBYTE(v14) = *((_BYTE *)CompartmentById + 96);
      else
        LOBYTE(v14) = *((_BYTE *)v2 + 42);
    }
    else
    {
      v27 = *(_DWORD *)(a1 + 48);
      if ( !v27 )
        goto LABEL_157;
      if ( v2 )
        LOBYTE(v14) = *((_BYTE *)v2 + 49);
      else
        LOBYTE(v14) = 0;
    }
LABEL_59:
    v15 = v27 < 4;
LABEL_18:
    v16 = *(int **)(a1 + 40);
    if ( v15 )
    {
LABEL_19:
      *(_BYTE *)v16 = v14;
      *(_DWORD *)(a1 + 48) = 1;
      goto LABEL_20;
    }
    v14 = (unsigned __int8)v14;
    goto LABEL_39;
  }
  if ( v2 )
  {
    v30 = *((unsigned __int16 *)v2 + 26);
    if ( *(_DWORD *)(a1 + 48) < v30 )
      goto LABEL_157;
    if ( (_WORD)v30 )
      memmove(*(void **)(a1 + 40), *((const void **)v2 + 7), *((unsigned __int16 *)v2 + 26));
    v31 = *((unsigned __int16 *)v2 + 26);
    goto LABEL_141;
  }
LABEL_74:
  *(_DWORD *)(a1 + 48) = 0;
LABEL_22:
  if ( _InterlockedExchangeAdd(CompartmentById + 4, 0xFFFFFFFF) == 1 )
    IppCleanupCompartment(CompartmentById);
  return v5;
}
