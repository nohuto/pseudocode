/*
 * XREFs of LfsAllocateLbcb @ 0x1C00A0704
 * Callers:
 *     LfsWriteLfsRestart @ 0x1C00A03D0 (LfsWriteLfsRestart.c)
 *     LfsPrepareLfcbForLogRecord @ 0x1C00A0644 (LfsPrepareLfcbForLogRecord.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     LfsAllocateRestartArea @ 0x1C00A0A80 (LfsAllocateRestartArea.c)
 */

__int64 *__fastcall LfsAllocateLbcb(__int64 a1, int a2, char a3, char a4)
{
  unsigned int v4; // eax
  ULONG v9; // esi
  __int64 **v10; // rcx
  __int64 *PoolWithTag; // rdi
  __int64 v12; // rax
  __int64 v13; // r8
  int v14; // r14d
  int v15; // r9d
  int v16; // r8d
  __int64 *v17; // r15
  __int64 *v18; // r14
  ULONG v19; // edx
  __int16 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // edx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rbx
  _QWORD *v27; // rax
  _QWORD *v28; // rcx
  void *RestartArea; // r14
  __int64 v31; // rax
  _QWORD *v32; // rax
  __int64 v33; // rbx
  _QWORD *v34; // rcx
  int v35; // eax
  _QWORD *v36; // rcx
  __int64 v37; // rax
  signed __int64 v38; // rdx
  signed __int64 v39; // [rsp+70h] [rbp+8h]

  v4 = *(_DWORD *)(a1 + 432);
  v9 = 0;
  if ( v4 <= 5 )
  {
    PoolWithTag = (__int64 *)ExAllocatePoolWithTag(PagedPool, 0x70uLL, 0x2073664Cu);
  }
  else
  {
    v10 = (__int64 **)(a1 + 440);
    *(_DWORD *)(a1 + 432) = v4 - 1;
    PoolWithTag = *v10;
    v12 = **v10;
    if ( (__int64 **)(*v10)[1] != v10 || *(__int64 **)(v12 + 8) != PoolWithTag )
      __fastfail(3u);
    *v10 = (__int64 *)v12;
    *(_QWORD *)(v12 + 8) = v10;
  }
  if ( !PoolWithTag )
  {
    v35 = *(_DWORD *)(a1 + 432);
    if ( !v35 )
      ExRaiseStatus(-1073741670);
    v36 = (_QWORD *)(a1 + 440);
    PoolWithTag = *(__int64 **)(a1 + 440);
    *(_DWORD *)(a1 + 432) = v35 - 1;
    v37 = *PoolWithTag;
    if ( PoolWithTag[1] != a1 + 440 || *(__int64 **)(v37 + 8) != PoolWithTag )
      __fastfail(3u);
    *v36 = v37;
    *(_QWORD *)(v37 + 8) = v36;
  }
  memset(PoolWithTag, 0, 0x70uLL);
  *(_DWORD *)PoolWithTag = 7342082;
  v14 = a2 - 1;
  if ( v14 )
  {
    if ( v14 == 1 )
    {
      *((_DWORD *)PoolWithTag + 27) |= 0x20u;
      LOBYTE(v13) = a4;
      RestartArea = (void *)LfsAllocateRestartArea(a1, *(unsigned int *)(a1 + 236), v13);
      memmove(RestartArea, *(const void **)(a1 + 200), *(unsigned int *)(a1 + 236));
      if ( !*(_BYTE *)(a1 + 258) )
        PoolWithTag[5] += *(unsigned int *)(a1 + 40);
      v9 = *(_DWORD *)(a1 + 236);
      PoolWithTag[9] = (__int64)RestartArea;
      v31 = *(unsigned int *)(a1 + 536) + **(_QWORD **)(a1 + 200);
      PoolWithTag[11] = v31;
      PoolWithTag[12] = v31;
      v32 = PoolWithTag + 1;
      ++*(_DWORD *)(a1 + 536);
      *(_BYTE *)(a1 + 258) = *(_BYTE *)(a1 + 258) == 0;
      v33 = a1 + 128;
      v34 = *(_QWORD **)(v33 + 8);
      PoolWithTag[1] = v33;
      PoolWithTag[2] = (__int64)v34;
      if ( *v34 != v33 )
        __fastfail(3u);
      *v34 = v32;
      *(_QWORD *)(v33 + 8) = v32;
    }
  }
  else
  {
    v15 = *(_DWORD *)(a1 + 428);
    if ( (v15 & 8) != 0 )
    {
      v16 = *(_DWORD *)(a1 + 64);
      v9 = ((v16 + 0x40000) & 0xFFFC0000) - v16;
      if ( (signed __int64)(*(_QWORD *)(a1 + 64) + v9) > *(_QWORD *)(a1 + 32) )
        v9 = *(_DWORD *)(a1 + 32) - v16;
      if ( (v15 & 0x20) == 0
        && *(_QWORD *)(a1 + 264) >> *(_DWORD *)(a1 + 124) < (unsigned __int64)*(unsigned int *)(a1 + 104) )
      {
        v38 = *(_QWORD *)(a1 + 64);
        HIDWORD(v39) = HIDWORD(*(_QWORD *)(a1 + 272));
        LODWORD(v39) = *(_DWORD *)(a1 + 48) & *(_QWORD *)(a1 + 272);
        if ( v38 < v39 && v38 + v9 > v39 )
          v9 = (*(_DWORD *)(a1 + 48) & *(_QWORD *)(a1 + 272)) - v16;
      }
    }
    else
    {
      v9 = *(_DWORD *)(a1 + 40);
    }
    if ( (v15 & 0x800) != 0 && *(_DWORD *)(a1 + 40) < 0x1000u )
    {
      v17 = PoolWithTag + 9;
      v18 = (__int64 *)(a1 + 64);
      CcMapData(
        *(PFILE_OBJECT *)(a1 + 24),
        (PLARGE_INTEGER)(a1 + 64),
        v9,
        1u,
        (PVOID *)PoolWithTag + 10,
        (PVOID *)PoolWithTag + 9);
    }
    else
    {
      v17 = PoolWithTag + 9;
      v18 = (__int64 *)(a1 + 64);
      CcPreparePinWrite(
        *(PFILE_OBJECT *)(a1 + 24),
        (PLARGE_INTEGER)(a1 + 64),
        v9,
        0,
        a3 != 0 ? 97 : 33,
        (PVOID *)PoolWithTag + 10,
        (PVOID *)PoolWithTag + 9);
    }
    v19 = 0;
    if ( v9 )
    {
      v20 = LfsUsaSeqNumber;
      do
      {
        v21 = *v17 + v19;
        *(_DWORD *)v21 = 1146241874;
        *(_WORD *)(v21 + 4) = *(_WORD *)(a1 + 420);
        *(_WORD *)(v21 + 6) = *(_WORD *)(a1 + 418);
        if ( (*(_DWORD *)(a1 + 428) & 0x10) == 0 )
        {
          *(_DWORD *)(v21 + 16) = 0;
          if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
            *(_QWORD *)(v21 + 32) = 0LL;
          *(_QWORD *)(v21 + 8) = 0LL;
        }
        v22 = *(unsigned __int16 *)(a1 + 420);
        if ( !*(_WORD *)(v22 + v21) )
          *(_WORD *)(v22 + v21) = v20++;
        v19 += *(_DWORD *)(a1 + 40);
      }
      while ( v19 < v9 );
      LfsUsaSeqNumber = v20;
    }
    v23 = *(_DWORD *)(a1 + 428);
    if ( (v23 & 0x14) == 0 && *v18 == *(_QWORD *)(a1 + 56) )
    {
      if ( !(++*(_QWORD *)(a1 + 104) << *(_DWORD *)(a1 + 124)) )
        KeBugCheckEx(0x22u, 4uLL, 0LL, 0LL, 0LL);
      if ( (v23 & 1) == 0 && *(_QWORD *)(a1 + 104) >= *(_QWORD *)(a1 + 112) )
      {
        *((_DWORD *)PoolWithTag + 27) |= 1u;
        *(_DWORD *)(a1 + 428) |= 1u;
      }
    }
    PoolWithTag[5] = *v18;
    PoolWithTag[7] = *(_QWORD *)(a1 + 104);
    *((_DWORD *)PoolWithTag + 16) = 0;
    *v18 += v9;
    if ( *v18 >= *(_QWORD *)(a1 + 32) )
      *v18 = *(_QWORD *)(a1 + 56);
    v24 = *(_DWORD *)(a1 + 428);
    if ( (v24 & 0x10) != 0 )
    {
      if ( (v24 & 0x800) != 0 )
        *(_DWORD *)(a1 + 428) = v24 & 0xFFFFF7FF;
      *(_DWORD *)(a1 + 428) &= ~0x10u;
      v25 = *v17;
      *((_DWORD *)PoolWithTag + 16) = *(_DWORD *)(a1 + 72);
      *((_DWORD *)PoolWithTag + 26) = *(_DWORD *)(v25 + 16);
      PoolWithTag[11] = *(_QWORD *)(v25 + 8);
      PoolWithTag[12] = *(_QWORD *)(v25 + 32);
    }
    v26 = a1 + 144;
    v27 = PoolWithTag + 3;
    v28 = *(_QWORD **)(v26 + 8);
    PoolWithTag[3] = v26;
    PoolWithTag[4] = (__int64)v28;
    if ( *v28 != v26 )
      __fastfail(3u);
    *v28 = v27;
    *(_QWORD *)(v26 + 8) = v27;
    *((_DWORD *)PoolWithTag + 27) |= 2u;
  }
  *((_DWORD *)PoolWithTag + 12) = v9;
  return PoolWithTag;
}
