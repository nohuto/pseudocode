/*
 * XREFs of deflate @ 0x180018E74
 * Callers:
 *     ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1W4TriggerPersistence@@K@Z @ 0x18001AF38 (--0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV-$basic_string@DU-$char_traits@D.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     flush_pending @ 0x18001976C (flush_pending.c)
 *     deflate_stored @ 0x1800FF920 (deflate_stored.c)
 *     _tr_stored_block @ 0x1800FFAC4 (_tr_stored_block.c)
 */

__int64 __fastcall deflate(__int64 a1)
{
  unsigned int v1; // ebp
  __int64 v3; // rdi
  bool v4; // zf
  int v5; // eax
  int v6; // ecx
  unsigned int v8; // eax
  unsigned int v9; // ecx
  __int16 v10; // r8
  __int16 v11; // r8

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
    v8 = (*(_DWORD *)(v3 + 164) - 1) >> 1;
    if ( v8 > 3 )
      v8 = 3;
    v9 = (v8 << 6) | (((*(_DWORD *)(v3 + 60) - 8) << 12) + 2048);
    if ( *(_DWORD *)(v3 + 140) )
      v9 |= 0x20u;
    *(_DWORD *)(v3 + 8) = 113;
    *(_BYTE *)((int)(*(_DWORD *)(v3 + 40))++ + *(_QWORD *)(v3 + 16)) = (unsigned __int16)(31 * (v9 / 0x1F + 1)) >> 8;
    *(_BYTE *)((int)(*(_DWORD *)(v3 + 40))++ + *(_QWORD *)(v3 + 16)) = 31 * (v9 / 0x1F + 1);
    if ( *(_DWORD *)(v3 + 140) )
    {
      v10 = *(_WORD *)(a1 + 78);
      *(_BYTE *)((int)(*(_DWORD *)(v3 + 40))++ + *(_QWORD *)(v3 + 16)) = HIBYTE(v10);
      *(_BYTE *)((int)(*(_DWORD *)(v3 + 40))++ + *(_QWORD *)(v3 + 16)) = v10;
      LOBYTE(v10) = *(_DWORD *)(a1 + 76);
      *(_BYTE *)((int)(*(_DWORD *)(v3 + 40))++ + *(_QWORD *)(v3 + 16)) = BYTE1(*(_DWORD *)(a1 + 76));
      *(_BYTE *)((int)(*(_DWORD *)(v3 + 40))++ + *(_QWORD *)(v3 + 16)) = v10;
    }
    *(_DWORD *)(a1 + 76) = 1;
  }
  if ( *(_DWORD *)(v3 + 40) )
  {
    flush_pending(a1);
    if ( !*(_DWORD *)(a1 + 24) )
      goto LABEL_30;
  }
  v5 = *(_DWORD *)(v3 + 8);
  if ( v5 == 666 )
  {
    if ( !*(_DWORD *)(a1 + 8) )
      goto LABEL_33;
    *(_QWORD *)(a1 + 32) = "buffer error";
    return 4294967291LL;
  }
  if ( !*(_DWORD *)(a1 + 8) )
  {
LABEL_33:
    if ( !*(_DWORD *)(v3 + 148) && v5 == 666 )
      goto LABEL_14;
  }
  v6 = ((__int64 (__fastcall *)(__int64, __int64))funcs_180018F24[2 * *(int *)(v3 + 164)])(v3, 4LL);
  if ( (unsigned int)(v6 - 2) <= 1 )
    *(_DWORD *)(v3 + 8) = 666;
  if ( (v6 & 0xFFFFFFFD) == 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
      return 0LL;
    goto LABEL_30;
  }
  if ( v6 == 1 )
  {
    tr_stored_block(v3, 0LL, 0LL, 0LL);
    flush_pending(a1);
    if ( !*(_DWORD *)(a1 + 24) )
    {
LABEL_30:
      *(_DWORD *)(v3 + 52) = -1;
      return 0LL;
    }
  }
LABEL_14:
  if ( *(_DWORD *)(v3 + 44) )
    return 1LL;
  v11 = *(_WORD *)(a1 + 78);
  *(_BYTE *)((int)(*(_DWORD *)(v3 + 40))++ + *(_QWORD *)(v3 + 16)) = HIBYTE(v11);
  *(_BYTE *)((int)(*(_DWORD *)(v3 + 40))++ + *(_QWORD *)(v3 + 16)) = v11;
  LOBYTE(v11) = *(_DWORD *)(a1 + 76);
  *(_BYTE *)((int)(*(_DWORD *)(v3 + 40))++ + *(_QWORD *)(v3 + 16)) = BYTE1(*(_DWORD *)(a1 + 76));
  *(_BYTE *)((int)(*(_DWORD *)(v3 + 40))++ + *(_QWORD *)(v3 + 16)) = v11;
  flush_pending(a1);
  *(_DWORD *)(v3 + 44) = -1;
  LOBYTE(v1) = *(_DWORD *)(v3 + 40) == 0;
  return v1;
}
