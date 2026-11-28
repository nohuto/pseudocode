/*
 * XREFs of LfsWriteLfsRestart @ 0x1C00A03D0
 * Callers:
 *     LfsWriteRestartArea @ 0x1C009F828 (LfsWriteRestartArea.c)
 *     LfsInitializeLogFilePriv @ 0x1C011C16C (LfsInitializeLogFilePriv.c)
 *     LfsCloseLogFile @ 0x1C013F714 (LfsCloseLogFile.c)
 * Callees:
 *     LfsAllocateLbcb @ 0x1C00A0704 (LfsAllocateLbcb.c)
 *     LfsFlushToLsnPriv @ 0x1C00A3040 (LfsFlushToLsnPriv.c)
 *     LfsDeallocateLbcb @ 0x1C00FCB20 (LfsDeallocateLbcb.c)
 */

__int64 __fastcall LfsWriteLfsRestart(__int64 a1, char a2, char a3, __int64 a4)
{
  bool v7; // r14
  __int64 result; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rsi
  _QWORD *v12; // rdi
  _QWORD *v13; // rdi
  int v14; // edx
  int v15; // ecx
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // rdx
  _QWORD *v25; // rcx
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  __int64 v28; // [rsp+20h] [rbp-38h]
  __int64 v29; // [rsp+20h] [rbp-38h]

  v7 = qword_1C0073318 == 0LL;
  LOBYTE(a4) = a3;
  result = LfsAllocateLbcb(a1, 2LL, 0LL, a4, 0LL);
  v11 = result;
  v28 = result;
  if ( !result )
  {
    if ( *(_QWORD *)(a1 + 128) != a1 + 128 )
    {
      v22 = *(_QWORD *)(a1 + 136);
      if ( (*(_DWORD *)(v22 + 100) & 0x20) != 0 )
      {
        LOBYTE(v10) = 1;
        LOBYTE(v9) = 1;
        LfsFlushToLsnPriv(a1, *(_QWORD *)(v22 + 88), v9, v10, 0LL);
      }
    }
    LOBYTE(v10) = 1;
    LfsFlushToLsnPriv(a1, LfsLiMax, 0LL, v10, v28);
    LOBYTE(v23) = a3;
    result = LfsAllocateLbcb(a1, 2LL, 0LL, v23, v29);
    v11 = result;
    v28 = result;
  }
  v12 = (_QWORD *)(a1 + 144);
  if ( (_QWORD *)*v12 != v12 )
  {
    v13 = (_QWORD *)*v12;
    if ( (*((_DWORD *)v13 + 21) & 8) != 0 )
    {
      LOBYTE(v10) = 1;
      LfsFlushToLsnPriv(a1, LfsLiMax, 0LL, v10, v28);
    }
    v14 = -*(_DWORD *)(a1 + 40) & (*((_DWORD *)v13 + 10) + *(_DWORD *)(a1 + 40) - 1);
    v15 = *((_DWORD *)v13 + 6);
    if ( v14 == v15 )
      goto LABEL_15;
    *((_DWORD *)v13 + 6) = v14;
    if ( *(_QWORD *)(a1 + 64) == *(_QWORD *)(a1 + 56) )
      *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 64) -= (unsigned int)(v15 - *((_DWORD *)v13 + 6));
    v16 = *v13;
    v17 = (_QWORD *)v13[1];
    if ( *(_QWORD **)(*v13 + 8LL) != v13 || (_QWORD *)*v17 != v13 )
      __fastfail(3u);
    *v17 = v16;
    *(_QWORD *)(v16 + 8) = v17;
    *((_DWORD *)v13 + 21) &= ~2u;
    v18 = *((_DWORD *)v13 + 6);
    v19 = *((_DWORD *)v13 + 10);
    if ( v18 == v19 )
    {
      if ( *((_DWORD *)v13 + 7) == v18 )
      {
        v24 = *(v13 - 2);
        v25 = (_QWORD *)*(v13 - 1);
        if ( *(_QWORD **)(v24 + 8) != v13 - 2 || (_QWORD *)*v25 != v13 - 2 )
          __fastfail(3u);
        *v25 = v24;
        *(_QWORD *)(v24 + 8) = v25;
        LfsDeallocateLbcb(a1, v13 - 3);
      }
      goto LABEL_15;
    }
    v20 = *(_DWORD *)(a1 + 44);
    if ( *(__int16 *)(a1 + 422) < 2 )
    {
      *(_DWORD *)(a1 + 72) = v19 & v20;
      *(_QWORD *)(a1 + 64) -= *(unsigned int *)(a1 + 40);
    }
    else
    {
      *(_DWORD *)(a1 + 72) = v19 & v20;
      v21 = *(unsigned int *)(a1 + 40);
      *(_QWORD *)(a1 + 64) -= v21;
      if ( *((_DWORD *)v13 + 7) + (_DWORD)v21 != *((_DWORD *)v13 + 6) )
      {
        *((_DWORD *)v13 + 21) |= 0x80u;
LABEL_14:
        *(_DWORD *)(a1 + 428) |= 0x810u;
LABEL_15:
        result = *(unsigned int *)(a1 + 428);
        if ( (result & 8) == 0 )
        {
          result = *((unsigned int *)v13 + 21);
          if ( (result & 4) != 0 )
          {
            result = (__int64)v13;
            v26 = *v13;
            v27 = (_QWORD *)v13[1];
            if ( *(_QWORD **)(*v13 + 8LL) != v13 || (_QWORD *)*v27 != v13 )
              __fastfail(3u);
            *v27 = v26;
            *(_QWORD *)(v26 + 8) = v27;
            *((_DWORD *)v13 + 21) &= ~2u;
          }
        }
        goto LABEL_16;
      }
    }
    *((_DWORD *)v13 + 21) |= 0x40u;
    goto LABEL_14;
  }
LABEL_16:
  if ( a2 )
  {
    LOBYTE(v10) = v7;
    LOBYTE(v9) = 1;
    return LfsFlushToLsnPriv(a1, *(_QWORD *)(v11 + 96), v9, v10, v28);
  }
  return result;
}
