/*
 * XREFs of sub_1800A30F0 @ 0x1800A30F0
 * Callers:
 *     sub_1800A1E88 @ 0x1800A1E88 (sub_1800A1E88.c)
 *     sub_180119AB4 @ 0x180119AB4 (sub_180119AB4.c)
 *     sub_18011A848 @ 0x18011A848 (sub_18011A848.c)
 *     sub_180121D30 @ 0x180121D30 (sub_180121D30.c)
 *     sub_18029BF34 @ 0x18029BF34 (sub_18029BF34.c)
 *     sub_1804F3904 @ 0x1804F3904 (sub_1804F3904.c)
 *     sub_1804F42F8 @ 0x1804F42F8 (sub_1804F42F8.c)
 * Callees:
 *     sub_1800A4CF0 @ 0x1800A4CF0 (sub_1800A4CF0.c)
 *     sub_1800A4D38 @ 0x1800A4D38 (sub_1800A4D38.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1800A30F0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r14
  __int64 v3; // rsi
  __int64 v4; // rbp
  DWORD CurrentThreadId; // ebx
  unsigned __int64 v8; // r8
  _DWORD *v9; // rcx
  signed __int64 *v10; // r14
  __int64 v11; // rcx
  __int64 v13; // rax
  signed __int64 v14; // rax

  v2 = qword_18075F670;
  v3 = a1 + 8;
  v4 = 0LL;
  *(_QWORD *)a1 = &off_1805EF1B8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( !v2 )
    goto LABEL_21;
  CurrentThreadId = GetCurrentThreadId();
  v8 = CurrentThreadId % 0x14uLL;
  v9 = *(_DWORD **)(v2 + 8 * v8);
  v10 = (signed __int64 *)(v2 + 8 * v8);
  if ( !v9 )
  {
LABEL_17:
    v9 = malloc(0x18uLL);
    if ( v9 )
    {
      *(_QWORD *)v9 = 0LL;
      v9[2] = CurrentThreadId;
      *((_QWORD *)v9 + 2) = 0LL;
      _m_prefetchw(v10);
      do
      {
        v14 = *v10;
        *((_QWORD *)v9 + 2) = *v10;
      }
      while ( v14 != _InterlockedCompareExchange64(v10, (signed __int64)v9, v14) );
      goto LABEL_6;
    }
LABEL_21:
    v9 = 0LL;
    goto LABEL_6;
  }
  while ( v9[2] != CurrentThreadId )
  {
    v9 = (_DWORD *)*((_QWORD *)v9 + 2);
    if ( !v9 )
      goto LABEL_17;
  }
LABEL_6:
  *(_QWORD *)v3 = v9;
  if ( v9 )
  {
    *(_QWORD *)(v3 + 16) = *(_QWORD *)v9;
    *(_QWORD *)v9 = v3;
    *(_DWORD *)(v3 + 24) = GetCurrentThreadId();
  }
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2[6] + 40LL);
  *(_DWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 1LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  memset((void *)(a1 + 144), 0, 0x90uLL);
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800A4E84(v3);
  v11 = a1 + 312;
  if ( a2[39] )
  {
    *(_QWORD *)(a1 + 48) = a2[6];
    sub_1800A4CF0(v11, a2 + 39);
  }
  else if ( (unsigned __int8)sub_1800A4D38(v11, a2 + 7) )
  {
    v13 = *(_QWORD *)(a1 + 312);
    if ( v13 )
      v4 = v13 + 8;
    *(_QWORD *)(a1 + 48) = v4;
    sub_1800A4CF0(a2 + 39, a1 + 312);
    a2[6] = *(_QWORD *)(a1 + 48);
    a2[5] = *(_QWORD *)(a1 + 48) + 48LL;
  }
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48) + 48LL;
  return a1;
}
