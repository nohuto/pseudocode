/*
 * XREFs of crc32 @ 0x18014BCC8
 * Callers:
 *     ?Read@RingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x180040C98 (-Read@RingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?RecoverDirtyHeaderData@RingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180041394 (-RecoverDirtyHeaderData@RingBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SerializeUploadData@RingBuffer@Diagnostics@Microsoft@@SAK_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KKW4StorageBufferType@@PEAEK@Z @ 0x1800419F4 (-SerializeUploadData@RingBuffer@Diagnostics@Microsoft@@SAK_NAEBV-$basic_string@DU-$char_traits@D.c)
 *     ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@5678@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x18008F4F0 (-UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_s.c)
 *     ZippFileWriterWriteCompressedData @ 0x1801B2350 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteRawData @ 0x1801B2918 (ZippFileWriterWriteRawData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall crc32(int a1, _BYTE *a2, unsigned int a3)
{
  _BYTE *v3; // r10
  unsigned int v5; // r9d
  unsigned __int64 v6; // r11
  __int64 v7; // rbx
  unsigned __int8 v8; // cl
  unsigned __int8 v9; // cl

  v3 = a2;
  if ( !a2 )
    return 0LL;
  v5 = ~a1;
  if ( a3 >= 8 )
  {
    v6 = (unsigned __int64)a3 >> 3;
    do
    {
      v7 = 8LL;
      do
      {
        v8 = v5 ^ *v3++;
        v5 = (v5 >> 8) ^ dword_1801FC3D0[v8];
        --v7;
      }
      while ( v7 );
      a3 -= 8;
      --v6;
    }
    while ( v6 );
  }
  for ( ; a3; --a3 )
  {
    v9 = v5 ^ *v3++;
    v5 = (v5 >> 8) ^ dword_1801FC3D0[v9];
  }
  return ~v5;
}
