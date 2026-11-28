/*
 * XREFs of PciIoArbiter_PreprocessEntry @ 0x1C0043BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciIoArbiter_PreprocessEntry(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  void (__fastcall *DeferredRoutine)(_KDPC *, void *, void *, void *); // r11
  __int64 v4; // rcx
  _BYTE *v5; // r13
  unsigned __int64 v6; // r8
  char v7; // bp
  char v8; // si
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r10
  __int64 v14; // rcx
  __int16 v15; // ax
  __int64 v16; // r8
  char v17; // r10
  __int64 v18; // rcx
  int v20; // eax
  __int16 v21; // cx
  __int64 v22; // rax
  __int16 v23; // ax

  v2 = *(_QWORD *)(a2 + 32);
  DeferredRoutine = WPP_MAIN_CB.Dpc.DeferredRoutine;
  v4 = *(_QWORD *)(v2 + 32);
  v5 = *(_BYTE **)(v4 + 64);
  if ( *(void (__fastcall **)(_KDPC *, void *, void *, void *))(v4 + 8) == WPP_MAIN_CB.Dpc.DeferredRoutine
    && *(_DWORD *)(v2 + 40) == 4
    && (v5[1440] & 0x10) != 0 )
  {
    return 2147483665LL;
  }
  if ( (*(_BYTE *)(a2 + 72) & 1) != 0 )
    return 0LL;
  v6 = *(_QWORD *)(a2 + 56);
  v7 = 0;
  v8 = 0;
  v9 = (unsigned __int64)*(unsigned int *)(a2 + 48) << 6;
  v10 = 0LL;
  *(_QWORD *)(a2 + 72) = 1LL;
  v11 = v9 + v6;
  if ( v6 < v9 + v6 )
  {
    v12 = v6 + 40;
    v13 = ((v9 - 1) >> 6) + 1;
    do
    {
      if ( *(void (__fastcall **)(_KDPC *, void *, void *, void *))(v4 + 8) == DeferredRoutine
        && *(char *)(*(_QWORD *)v12 + 4LL) < 0 )
      {
        v8 = 1;
      }
      if ( (*(_BYTE *)(*(_QWORD *)v12 + 4LL) & 0x3C) == 0 )
        v7 = 1;
      if ( *(_QWORD *)(v12 - 32) > v10 )
        v10 = *(_QWORD *)(v12 - 32);
      v12 += 64LL;
      --v13;
    }
    while ( v13 );
    if ( v7 )
    {
      *(_QWORD *)(a2 + 72) = 3LL;
      v20 = *(_DWORD *)(v2 + 56);
      if ( v20 == 5 )
      {
        v21 = 32;
      }
      else if ( v20 == 1 || v20 == 14 )
      {
        v23 = 4;
        if ( v10 > 0x3FF )
          v23 = 16;
        v21 = v23;
      }
      else
      {
        v21 = 16;
      }
      if ( v6 < v11 )
      {
        do
        {
          v22 = *(_QWORD *)(v6 + 40);
          v6 += 64LL;
          *(_WORD *)(v22 + 4) |= v21;
        }
        while ( v6 < *(_QWORD *)(a2 + 56) + ((unsigned __int64)*(unsigned int *)(a2 + 48) << 6) );
      }
    }
    else if ( v6 < v11 )
    {
      do
      {
        v14 = *(_QWORD *)(v6 + 40);
        v15 = *(_WORD *)(v14 + 4);
        if ( (v15 & 4) != 0 && v10 > 0x3FF )
        {
          *(_WORD *)(v14 + 4) = v15 & 0xFFFB;
          *(_WORD *)(*(_QWORD *)(v6 + 40) + 4LL) |= 0x10u;
        }
        v6 += 64LL;
      }
      while ( v6 < *(_QWORD *)(a2 + 56) + ((unsigned __int64)*(unsigned int *)(a2 + 48) << 6) );
    }
  }
  if ( !v8 )
  {
LABEL_16:
    v16 = *(_QWORD *)(a2 + 40);
    if ( !v16 )
      v16 = *(_QWORD *)(a2 + 56);
    *(_BYTE *)(a2 + 66) &= ~0x20u;
    *(_BYTE *)(a2 + 67) &= ~0x10u;
    v17 = *(_BYTE *)(a2 + 67);
    if ( (*(_BYTE *)(*(_QWORD *)(v16 + 40) + 4LL) & 0x20) != 0 )
    {
      *(_BYTE *)(a2 + 66) |= 0x20u;
      *(_BYTE *)(a2 + 67) = v17 | 0x10;
    }
    *(_BYTE *)(a2 + 66) &= ~4u;
    if ( (*(_DWORD *)(v16 + 36) & 2) != 0 )
      *(_BYTE *)(a2 + 66) |= 4u;
    v18 = *(_QWORD *)(a2 + 32);
    if ( (*(_DWORD *)(v18 + 40) & 0xFFFFFFFD) == 0 || (*(_DWORD *)(v18 + 44) & 1) != 0 )
      *(_BYTE *)(a2 + 67) |= 1u;
    return 0LL;
  }
  if ( (unsigned __int8)(v5[44] - 1) <= 1u )
  {
    if ( (v5[1022] & 4) != 0 )
      *(_QWORD *)(a2 + 72) |= 4uLL;
    *(_QWORD *)(a2 + 72) |= 8uLL;
    goto LABEL_16;
  }
  return 3221225485LL;
}
