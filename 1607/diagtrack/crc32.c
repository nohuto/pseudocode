/*
 * XREFs of crc32 @ 0x180043810
 * Callers:
 *     ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x18000E544 (-Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?SerializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAK_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KKPEAEK@Z @ 0x180011ABC (-SerializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAK_NAEBV-$basic_string@DU-$char_traits@.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x18002B420 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180084AC8 (-RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateOneSettingsWnf@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@567@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x1800A748C (-UpdateOneSettingsWnf@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall crc32(__int64 a1, char *a2, unsigned int a3)
{
  unsigned int v3; // r10d
  unsigned int v4; // r9d
  unsigned __int64 v5; // r11
  __int64 v6; // rax
  unsigned int v7; // r8d
  __int64 v8; // rax
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r9d
  __int64 v12; // rax
  char v13; // cl
  char v14; // cl

  v3 = a3;
  if ( !a2 )
    return 0LL;
  v4 = -1;
  if ( a3 >= 8 )
  {
    v5 = (unsigned __int64)a3 >> 3;
    do
    {
      v6 = (unsigned __int8)(v4 ^ *a2);
      v3 -= 8;
      v7 = (v4 >> 8) ^ dword_180165EC0[v6];
      v8 = (unsigned __int8)(BYTE1(v4) ^ LOBYTE(dword_180165EC0[v6]) ^ a2[1]);
      v9 = (((v7 >> 8) ^ dword_180165EC0[v8]) >> 8) ^ dword_180165EC0[(unsigned __int8)(BYTE1(v7) ^ LOBYTE(dword_180165EC0[v8]) ^ a2[2])];
      v10 = (((v9 >> 8) ^ dword_180165EC0[(unsigned __int8)(v9 ^ a2[3])]) >> 8) ^ dword_180165EC0[(unsigned __int8)(BYTE1(v9) ^ LOBYTE(dword_180165EC0[(unsigned __int8)(v9 ^ a2[3])]) ^ a2[4])];
      v11 = ((v10 >> 8) ^ dword_180165EC0[(unsigned __int8)(v10 ^ a2[5])]) >> 8;
      v12 = (unsigned __int8)(BYTE1(v10) ^ LOBYTE(dword_180165EC0[(unsigned __int8)(v10 ^ a2[5])]) ^ a2[6]);
      v13 = a2[7];
      a2 += 8;
      v4 = ((v11 ^ dword_180165EC0[v12]) >> 8) ^ dword_180165EC0[(unsigned __int8)(v11 ^ LOBYTE(dword_180165EC0[v12]) ^ v13)];
      --v5;
    }
    while ( v5 );
  }
  for ( ; v3; --v3 )
  {
    v14 = *a2++;
    v4 = (v4 >> 8) ^ dword_180165EC0[(unsigned __int8)(v4 ^ v14)];
  }
  return ~v4;
}
