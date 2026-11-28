/*
 * XREFs of deflate @ 0x180021F84
 * Callers:
 *     ?AddData@DeflateStream@@QEAAXPEBE_K@Z @ 0x18001F49C (-AddData@DeflateStream@@QEAAXPEBE_K@Z.c)
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800212D0 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV-$u.c)
 * Callees:
 *     flush_pending @ 0x18001F574 (flush_pending.c)
 *     deflate_slow @ 0x180022140 (deflate_slow.c)
 *     memset @ 0x180079ADE (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     _tr_align @ 0x180168EC8 (_tr_align.c)
 *     _tr_stored_block @ 0x1801690F0 (_tr_stored_block.c)
 */

__int64 __fastcall deflate(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // esi
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // r9
  int v9; // eax
  __int64 (__fastcall *v10)(); // rax
  int v11; // eax
  unsigned int v13; // eax
  unsigned int v14; // ecx
  __int16 v15; // r8
  __int16 v16; // r8
  int v17; // eax

  v3 = 0;
  if ( !a1 )
    return 4294967294LL;
  v6 = *(_QWORD *)(a1 + 40);
  if ( !v6 || a2 > 4 )
    return 4294967294LL;
  if ( !*(_QWORD *)(a1 + 16)
    || !*(_QWORD *)a1 && *(_DWORD *)(a1 + 8)
    || (v7 = *(_DWORD *)(v6 + 8), v7 == 666) && a2 != 4 )
  {
    *(_QWORD *)(a1 + 32) = "stream error";
    return 4294967294LL;
  }
  if ( !*(_DWORD *)(a1 + 24) )
  {
    *(_QWORD *)(a1 + 32) = "buffer error";
    return 4294967291LL;
  }
  v8 = *(unsigned int *)(v6 + 52);
  *(_QWORD *)v6 = a1;
  *(_DWORD *)(v6 + 52) = a2;
  if ( v7 == 42 )
  {
    v13 = (*(_DWORD *)(v6 + 164) - 1) >> 1;
    if ( v13 > 3 )
      v13 = 3;
    v14 = (v13 << 6) | ((*(_DWORD *)(v6 + 60) << 12) - 30720);
    if ( *(_DWORD *)(v6 + 140) )
      v14 |= 0x20u;
    *(_DWORD *)(v6 + 8) = 113;
    a3 = 31 * (v14 / 0x1F + 1);
    *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = BYTE1(a3);
    *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = 31 * (v14 / 0x1F + 1);
    if ( *(_DWORD *)(v6 + 140) )
    {
      v15 = *(_WORD *)(a1 + 78);
      *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = HIBYTE(v15);
      *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = v15;
      a3 = (unsigned __int16)*(_DWORD *)(a1 + 76);
      *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = BYTE1(*(_DWORD *)(a1 + 76));
      *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = a3;
    }
    *(_DWORD *)(a1 + 76) = 1;
  }
  if ( *(_DWORD *)(v6 + 40) )
  {
    flush_pending(a1);
    if ( !*(_DWORD *)(a1 + 24) )
      goto LABEL_21;
  }
  else if ( !*(_DWORD *)(a1 + 8) && (int)a2 <= (int)v8 && a2 != 4 )
  {
    goto LABEL_38;
  }
  v9 = *(_DWORD *)(v6 + 8);
  if ( v9 == 666 )
  {
    if ( *(_DWORD *)(a1 + 8) )
    {
LABEL_38:
      *(_QWORD *)(a1 + 32) = "buffer error";
      return 4294967291LL;
    }
LABEL_27:
    if ( !*(_DWORD *)(v6 + 148) && (!a2 || v9 == 666) )
      goto LABEL_30;
    goto LABEL_13;
  }
  if ( !*(_DWORD *)(a1 + 8) )
    goto LABEL_27;
LABEL_13:
  v10 = off_18019D568[2 * *(int *)(v6 + 164)];
  if ( (char *)v10 == (char *)deflate_slow )
    v11 = deflate_slow(v6, a2, a3, v8);
  else
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))v10)(v6, a2, a3, v8);
  if ( (unsigned int)(v11 - 2) <= 1 )
    *(_DWORD *)(v6 + 8) = 666;
  if ( (v11 & 0xFFFFFFFD) == 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
      return 0LL;
LABEL_21:
    *(_DWORD *)(v6 + 52) = -1;
    return 0LL;
  }
  if ( v11 == 1 )
  {
    if ( a2 == 1 )
    {
      tr_align(v6);
    }
    else
    {
      tr_stored_block(v6, 0LL, 0LL, 0LL);
      if ( a2 == 3 )
      {
        *(_WORD *)(*(_QWORD *)(v6 + 96) + 2LL * (unsigned int)(*(_DWORD *)(v6 + 108) - 1)) = 0;
        memset(*(void **)(v6 + 96), 0, 2LL * (unsigned int)(*(_DWORD *)(v6 + 108) - 1));
      }
    }
    flush_pending(a1);
    if ( !*(_DWORD *)(a1 + 24) )
      goto LABEL_21;
  }
LABEL_30:
  if ( a2 != 4 )
    return 0LL;
  if ( *(_DWORD *)(v6 + 44) )
    return 1LL;
  v16 = *(_WORD *)(a1 + 78);
  *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = HIBYTE(v16);
  *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = v16;
  v17 = *(_DWORD *)(a1 + 76);
  *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = BYTE1(v17);
  *(_BYTE *)((int)(*(_DWORD *)(v6 + 40))++ + *(_QWORD *)(v6 + 16)) = v17;
  flush_pending(a1);
  *(_DWORD *)(v6 + 44) = -1;
  LOBYTE(v3) = *(_DWORD *)(v6 + 40) == 0;
  return v3;
}
