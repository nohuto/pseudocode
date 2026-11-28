/*
 * XREFs of deflate @ 0x18003A810
 * Callers:
 *     ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1K@Z @ 0x1800399F0 (--0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV-$basic_string@DU-$char_traits@D.c)
 * Callees:
 *     deflate_slow @ 0x18003A920 (deflate_slow.c)
 *     flush_pending @ 0x18003B140 (flush_pending.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _tr_stored_block @ 0x1801096CC (_tr_stored_block.c)
 */

__int64 __fastcall deflate(__int64 a1)
{
  unsigned int v1; // esi
  __int64 v3; // rbx
  bool v4; // zf
  int v5; // eax
  __int64 (__fastcall *v6)(); // rax
  int v7; // eax
  unsigned int v9; // eax
  unsigned int v10; // ecx
  __int16 v11; // r8
  __int16 v12; // r8

  v1 = 0;
  if ( !a1 )
    return 4294967294LL;
  v3 = *(_QWORD *)(a1 + 40);
  if ( !v3 )
    return 4294967294LL;
  if ( !*(_QWORD *)(a1 + 16) || !*(_QWORD *)a1 && *(_DWORD *)(a1 + 8) )
  {
    *(_QWORD *)(a1 + 32) = "stream error";
    return 4294967294LL;
  }
  if ( !*(_DWORD *)(a1 + 24) )
  {
    *(_QWORD *)(a1 + 32) = "buffer error";
    return 4294967291LL;
  }
  v4 = *(_DWORD *)(v3 + 8) == 42;
  *(_QWORD *)v3 = a1;
  *(_DWORD *)(v3 + 52) = 4;
  if ( v4 )
  {
    v9 = (*(_DWORD *)(v3 + 164) - 1) >> 1;
    if ( v9 > 3 )
      v9 = 3;
    v10 = (v9 << 6) | (((*(_DWORD *)(v3 + 60) - 8) << 12) + 2048);
    if ( *(_DWORD *)(v3 + 140) )
      v10 |= 0x20u;
    *(_DWORD *)(v3 + 8) = 113;
    *(_BYTE *)((int)(*(_DWORD *)(v3 + 40))++ + *(_QWORD *)(v3 + 16)) = (unsigned __int16)(31 * (v10 / 0x1F + 1)) >> 8;
    *(_BYTE *)((int)(*(_DWORD *)(v3 + 40))++ + *(_QWORD *)(v3 + 16)) = 31 * (v10 / 0x1F + 1);
    if ( *(_DWORD *)(v3 + 140) )
    {
      v11 = *(_WORD *)(a1 + 78);
      *(_BYTE *)((int)(*(_DWORD *)(v3 + 40))++ + *(_QWORD *)(v3 + 16)) = HIBYTE(v11);
      *(_BYTE *)((int)(*(_DWORD *)(v3 + 40))++ + *(_QWORD *)(v3 + 16)) = v11;
      LOBYTE(v11) = *(_DWORD *)(a1 + 76);
      *(_BYTE *)((int)(*(_DWORD *)(v3 + 40))++ + *(_QWORD *)(v3 + 16)) = BYTE1(*(_DWORD *)(a1 + 76));
      *(_BYTE *)((int)(*(_DWORD *)(v3 + 40))++ + *(_QWORD *)(v3 + 16)) = v11;
    }
    *(_DWORD *)(a1 + 76) = 1;
  }
  if ( *(_DWORD *)(v3 + 40) )
  {
    flush_pending(a1);
    if ( !*(_DWORD *)(a1 + 24) )
      goto LABEL_33;
  }
  v5 = *(_DWORD *)(v3 + 8);
  if ( v5 == 666 )
  {
    if ( !*(_DWORD *)(a1 + 8) )
      goto LABEL_36;
    *(_QWORD *)(a1 + 32) = "buffer error";
    return 4294967291LL;
  }
  if ( !*(_DWORD *)(a1 + 8) )
  {
LABEL_36:
    if ( !*(_DWORD *)(v3 + 148) && v5 == 666 )
      goto LABEL_16;
  }
  v6 = off_180146FA8[2 * *(int *)(v3 + 164)];
  if ( (char *)v6 == (char *)deflate_slow )
    v7 = deflate_slow(v3, 4LL);
  else
    v7 = ((__int64 (__fastcall *)(__int64, __int64))v6)(v3, 4LL);
  if ( (unsigned int)(v7 - 2) <= 1 )
    *(_DWORD *)(v3 + 8) = 666;
  if ( (v7 & 0xFFFFFFFD) == 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
      return 0LL;
    goto LABEL_33;
  }
  if ( v7 == 1 )
  {
    tr_stored_block(v3, 0LL, 0LL, 0LL);
    flush_pending(a1);
    if ( !*(_DWORD *)(a1 + 24) )
    {
LABEL_33:
      *(_DWORD *)(v3 + 52) = -1;
      return 0LL;
    }
  }
LABEL_16:
  if ( *(_DWORD *)(v3 + 44) )
    return 1LL;
  v12 = *(_WORD *)(a1 + 78);
  *(_BYTE *)((int)(*(_DWORD *)(v3 + 40))++ + *(_QWORD *)(v3 + 16)) = HIBYTE(v12);
  *(_BYTE *)((int)(*(_DWORD *)(v3 + 40))++ + *(_QWORD *)(v3 + 16)) = v12;
  LOBYTE(v12) = *(_DWORD *)(a1 + 76);
  *(_BYTE *)((int)(*(_DWORD *)(v3 + 40))++ + *(_QWORD *)(v3 + 16)) = BYTE1(*(_DWORD *)(a1 + 76));
  *(_BYTE *)((int)(*(_DWORD *)(v3 + 40))++ + *(_QWORD *)(v3 + 16)) = v12;
  flush_pending(a1);
  *(_DWORD *)(v3 + 44) = -1;
  LOBYTE(v1) = *(_DWORD *)(v3 + 40) == 0;
  return v1;
}
