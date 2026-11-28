/*
 * XREFs of LfsAllocateLbcb @ 0x1C012C0A8
 * Callers:
 *     LfsWriteLfsRestart @ 0x1C012BD68 (LfsWriteLfsRestart.c)
 *     LfsPrepareLfcbForLogRecord @ 0x1C012BFE4 (LfsPrepareLfcbForLogRecord.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     LfsAllocateRestartArea @ 0x1C012C480 (LfsAllocateRestartArea.c)
 */

_QWORD *__fastcall LfsAllocateLbcb(__int64 a1, int a2, char a3, char a4)
{
  unsigned int v4; // eax
  ULONG v9; // esi
  __int64 v10; // rcx
  _QWORD *PoolWithTag; // rdi
  __int64 v12; // rax
  __int64 v13; // r8
  int v14; // ebp
  int v15; // r8d
  int v16; // r9d
  signed __int64 v17; // r10
  __int64 *v18; // r15
  _QWORD *v19; // r14
  ULONG i; // edx
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // edx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rbx
  _QWORD *v27; // rax
  _QWORD *v28; // rcx
  __int16 v30; // ax
  void *RestartArea; // rbp
  __int64 v32; // rax
  __int64 v33; // rbx
  _QWORD *v34; // rax
  _QWORD *v35; // rcx
  int v36; // eax
  _QWORD *v37; // rcx
  __int64 v38; // rax
  signed __int64 v39; // [rsp+70h] [rbp+8h]

  v4 = *(_DWORD *)(a1 + 432);
  v9 = 0;
  if ( v4 <= 5 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x70uLL, 0x2073664Cu);
  }
  else
  {
    v10 = a1 + 440;
    *(_DWORD *)(a1 + 432) = v4 - 1;
    PoolWithTag = *(_QWORD **)v10;
    if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10
      || (v12 = *PoolWithTag, *(_QWORD **)(*PoolWithTag + 8LL) != PoolWithTag) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v10 = v12;
    *(_QWORD *)(v12 + 8) = v10;
  }
  if ( !PoolWithTag )
  {
    v36 = *(_DWORD *)(a1 + 432);
    if ( !v36 )
      ExRaiseStatus(-1073741670);
    v37 = (_QWORD *)(a1 + 440);
    PoolWithTag = *(_QWORD **)(a1 + 440);
    *(_DWORD *)(a1 + 432) = v36 - 1;
    if ( PoolWithTag[1] != a1 + 440 || (v38 = *PoolWithTag, *(_QWORD **)(*PoolWithTag + 8LL) != PoolWithTag) )
      __fastfail(3u);
    *v37 = v38;
    *(_QWORD *)(v38 + 8) = v37;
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
      PoolWithTag[9] = RestartArea;
      v32 = *(unsigned int *)(a1 + 536) + **(_QWORD **)(a1 + 200);
      PoolWithTag[11] = v32;
      PoolWithTag[12] = v32;
      ++*(_DWORD *)(a1 + 536);
      *(_BYTE *)(a1 + 258) = *(_BYTE *)(a1 + 258) == 0;
      v33 = a1 + 128;
      v34 = PoolWithTag + 1;
      v35 = *(_QWORD **)(v33 + 8);
      if ( *v35 != v33 )
        __fastfail(3u);
      *v34 = v33;
      PoolWithTag[2] = v35;
      *v35 = v34;
      *(_QWORD *)(v33 + 8) = v34;
    }
  }
  else
  {
    v15 = *(_DWORD *)(a1 + 428);
    if ( (v15 & 8) != 0 )
    {
      v16 = *(_DWORD *)(a1 + 64);
      v17 = *(_QWORD *)(a1 + 64);
      v9 = ((v16 + 0x40000) & 0xFFFC0000) - v16;
      if ( v17 + v9 > *(_QWORD *)(a1 + 32) )
        v9 = *(_DWORD *)(a1 + 32) - v16;
      if ( (v15 & 0x20) == 0
        && *(_QWORD *)(a1 + 264) >> *(_DWORD *)(a1 + 124) < (unsigned __int64)*(unsigned int *)(a1 + 104) )
      {
        HIDWORD(v39) = HIDWORD(*(_QWORD *)(a1 + 272));
        LODWORD(v39) = *(_DWORD *)(a1 + 48) & *(_QWORD *)(a1 + 272);
        if ( v17 < v39 && v17 + v9 > v39 )
          v9 = (*(_DWORD *)(a1 + 48) & *(_QWORD *)(a1 + 272)) - v16;
      }
    }
    else
    {
      v9 = *(_DWORD *)(a1 + 40);
    }
    if ( (v15 & 0x800) != 0 && *(_DWORD *)(a1 + 40) < 0x1000u )
    {
      v18 = PoolWithTag + 9;
      v19 = (_QWORD *)(a1 + 64);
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
      v18 = PoolWithTag + 9;
      v19 = (_QWORD *)(a1 + 64);
      CcPreparePinWrite(
        *(PFILE_OBJECT *)(a1 + 24),
        (PLARGE_INTEGER)(a1 + 64),
        v9,
        0,
        a3 != 0 ? 97 : 33,
        (PVOID *)PoolWithTag + 10,
        (PVOID *)PoolWithTag + 9);
    }
    for ( i = 0; i < v9; i += *(_DWORD *)(a1 + 40) )
    {
      v21 = *v18 + i;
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
      {
        v30 = LfsUsaSeqNumber;
        *(_WORD *)(v22 + v21) = LfsUsaSeqNumber;
        LfsUsaSeqNumber = v30 + 1;
      }
    }
    v23 = *(_DWORD *)(a1 + 428);
    if ( (v23 & 0x14) == 0 && *v19 == *(_QWORD *)(a1 + 56) )
    {
      if ( !(++*(_QWORD *)(a1 + 104) << *(_DWORD *)(a1 + 124)) )
        KeBugCheckEx(0x22u, 4uLL, 0LL, 0LL, 0LL);
      if ( (v23 & 1) == 0 && *(_QWORD *)(a1 + 104) >= *(_QWORD *)(a1 + 112) )
      {
        *((_DWORD *)PoolWithTag + 27) |= 1u;
        *(_DWORD *)(a1 + 428) |= 1u;
      }
    }
    PoolWithTag[5] = *v19;
    PoolWithTag[7] = *(_QWORD *)(a1 + 104);
    *((_DWORD *)PoolWithTag + 16) = 0;
    *v19 += v9;
    if ( *v19 >= *(_QWORD *)(a1 + 32) )
      *v19 = *(_QWORD *)(a1 + 56);
    v24 = *(_DWORD *)(a1 + 428);
    if ( (v24 & 0x10) != 0 )
    {
      if ( (v24 & 0x800) != 0 )
        *(_DWORD *)(a1 + 428) = v24 & 0xFFFFF7FF;
      *(_DWORD *)(a1 + 428) &= ~0x10u;
      v25 = *v18;
      *((_DWORD *)PoolWithTag + 16) = *(_DWORD *)(a1 + 72);
      *((_DWORD *)PoolWithTag + 26) = *(_DWORD *)(v25 + 16);
      PoolWithTag[11] = *(_QWORD *)(v25 + 8);
      PoolWithTag[12] = *(_QWORD *)(v25 + 32);
    }
    v26 = a1 + 144;
    v27 = PoolWithTag + 3;
    v28 = *(_QWORD **)(v26 + 8);
    if ( *v28 != v26 )
      __fastfail(3u);
    *v27 = v26;
    PoolWithTag[4] = v28;
    *v28 = v27;
    *(_QWORD *)(v26 + 8) = v27;
    *((_DWORD *)PoolWithTag + 27) |= 2u;
  }
  *((_DWORD *)PoolWithTag + 12) = v9;
  return PoolWithTag;
}
