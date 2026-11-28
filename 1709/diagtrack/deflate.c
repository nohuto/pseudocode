/*
 * XREFs of deflate @ 0x18014BD60
 * Callers:
 *     ?AddData@DeflateStream@@QEAAXPEBE_K@Z @ 0x180043D24 (-AddData@DeflateStream@@QEAAXPEBE_K@Z.c)
 *     ZippFileWriterWriteCompressedData @ 0x1801B2350 (ZippFileWriterWriteCompressedData.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     flush_pending @ 0x18014CF8C (flush_pending.c)
 *     _tr_align @ 0x18014D808 (_tr_align.c)
 *     _tr_stored_block @ 0x18014DC7C (_tr_stored_block.c)
 */

__int64 __fastcall deflate(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  int v4; // ebp
  __int64 v6; // rbx
  int v7; // eax
  __int64 v9; // r9
  unsigned int v10; // eax
  unsigned int v11; // ecx
  __int16 v12; // r8
  int v13; // eax
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int16 v18; // r8
  int v19; // eax
  __int64 v20; // rdx

  v3 = 0;
  v4 = a2;
  if ( !a1 )
    return 4294967294LL;
  v6 = *(_QWORD *)(a1 + 40);
  if ( !v6 || (unsigned int)a2 > 4 )
    return 4294967294LL;
  if ( !*(_QWORD *)(a1 + 16)
    || !*(_QWORD *)a1 && *(_DWORD *)(a1 + 8)
    || (v7 = *(_DWORD *)(v6 + 8), v7 == 666) && (_DWORD)a2 != 4 )
  {
    *(_QWORD *)(a1 + 32) = "stream error";
    return 4294967294LL;
  }
  if ( !*(_DWORD *)(a1 + 24) )
  {
    *(_QWORD *)(a1 + 32) = "buffer error";
    return 4294967291LL;
  }
  v9 = *(unsigned int *)(v6 + 52);
  *(_QWORD *)v6 = a1;
  *(_DWORD *)(v6 + 52) = a2;
  if ( v7 == 42 )
  {
    v10 = (*(_DWORD *)(v6 + 164) - 1) >> 1;
    if ( v10 > 3 )
      v10 = 3;
    v11 = (v10 << 6) | ((*(_DWORD *)(v6 + 60) << 12) - 30720);
    if ( *(_DWORD *)(v6 + 140) )
      v11 |= 0x20u;
    *(_DWORD *)(v6 + 8) = 113;
    a3 = 31 * (v11 / 0x1F + 1);
    a2 = (unsigned int)a3 >> 8;
    *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = BYTE1(a3);
    *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = 31 * (v11 / 0x1F + 1);
    if ( *(_DWORD *)(v6 + 140) )
    {
      v12 = *(_WORD *)(a1 + 78);
      *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = HIBYTE(v12);
      *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = v12;
      a3 = (unsigned __int16)*(_DWORD *)(a1 + 76);
      a2 = BYTE1(*(_DWORD *)(a1 + 76));
      *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = BYTE1(*(_DWORD *)(a1 + 76));
      *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = a3;
    }
    *(_DWORD *)(a1 + 76) = 1;
  }
  if ( *(_DWORD *)(v6 + 40) )
  {
    flush_pending(a1, a2, a3, v9);
    if ( !*(_DWORD *)(a1 + 24) )
      goto LABEL_22;
  }
  else if ( !*(_DWORD *)(a1 + 8) && v4 <= (int)v9 && v4 != 4 )
  {
    goto LABEL_27;
  }
  v13 = *(_DWORD *)(v6 + 8);
  if ( v13 == 666 )
  {
    if ( *(_DWORD *)(a1 + 8) )
    {
LABEL_27:
      *(_QWORD *)(a1 + 32) = "buffer error";
      return 4294967291LL;
    }
  }
  else if ( *(_DWORD *)(a1 + 8) )
  {
    goto LABEL_35;
  }
  if ( *(_DWORD *)(v6 + 148) || v4 && v13 != 666 )
  {
LABEL_35:
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))off_1801B7298[2 * *(int *)(v6 + 164)])(v6, (unsigned int)v4);
    if ( (unsigned int)(v14 - 2) <= 1 )
      *(_DWORD *)(v6 + 8) = 666;
    if ( (v14 & 0xFFFFFFFD) == 0 )
    {
      if ( *(_DWORD *)(a1 + 24) )
        return 0LL;
      goto LABEL_22;
    }
    if ( v14 == 1 )
    {
      if ( v4 == 1 )
      {
        tr_align(v6);
      }
      else
      {
        tr_stored_block(v6, 0LL, 0LL, 0LL);
        if ( v4 == 3 )
        {
          *(_WORD *)(*(_QWORD *)(v6 + 96) + 2LL * (unsigned int)(*(_DWORD *)(v6 + 108) - 1)) = 0;
          memset(*(void **)(v6 + 96), 0, 2LL * (unsigned int)(*(_DWORD *)(v6 + 108) - 1));
        }
      }
      flush_pending(a1, v15, v16, v17);
      if ( !*(_DWORD *)(a1 + 24) )
      {
LABEL_22:
        *(_DWORD *)(v6 + 52) = -1;
        return 0LL;
      }
    }
  }
  if ( v4 != 4 )
    return 0LL;
  if ( *(_DWORD *)(v6 + 44) )
    return 1LL;
  v18 = *(_WORD *)(a1 + 78);
  *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = HIBYTE(v18);
  *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = v18;
  v19 = *(_DWORD *)(a1 + 76);
  *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = BYTE1(v19);
  v20 = *(int *)(v6 + 40);
  *(_BYTE *)(v20 + *(_QWORD *)(v6 + 16)) = v19;
  ++*(_DWORD *)(v6 + 40);
  flush_pending(a1, v20, BYTE1(v19), (unsigned __int16)v19);
  *(_DWORD *)(v6 + 44) = -1;
  LOBYTE(v3) = *(_DWORD *)(v6 + 40) == 0;
  return v3;
}
