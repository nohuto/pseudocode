/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18016D430
 * Callers:
 *     ?_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@PEAUITaskWindow@@W4UpdateAppDataReason@1@@Z @ 0x18007A004 (-_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@.c)
 *     ?_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@PEAUHWND__@@W4UpdateAppDataReason@1@@Z @ 0x18007A074 (-_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicat_ea_18007A074.c)
 *     ?_CreateImmersiveApp@CApplicationManager@@AEAAJPEBGKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z @ 0x18007A678 (-_CreateImmersiveApp@CApplicationManager@@AEAAJPEBGKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetPerApplicationData@CApplicationManager@@UEAAJPEBGPEAUPER_APPLICATION_DATA@@@Z @ 0x18007C980 (-GetPerApplicationData@CApplicationManager@@UEAAJPEBGPEAUPER_APPLICATION_DATA@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBUPER_APPLICATION_DATA@@PEAU2@@Z @ 0x180150A44 (-_AddUpdateItem@-$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompar.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180293030 (-_RehashTable@-$CSimpleHashTable@PEBGUPER_APPLICATION_DATA@@VCStringHashPolicy@@VCStringCompare@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,PER_APPLICATION_DATA,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        LPCWCH *a3)
{
  LPCWCH v3; // r9
  unsigned int v7; // ebx
  __int64 v8; // rax
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rax
  int v11; // edx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  int v14; // edi
  int v15; // eax
  unsigned int v17; // ebx

  v3 = *a3;
  v7 = 314159269;
  v8 = -1LL;
  do
    ++v8;
  while ( v3[v8] );
  v9 = 0LL;
  v10 = 2 * v8;
  if ( v10 )
  {
    do
    {
      v11 = *((unsigned __int8 *)v3 + v9++);
      v7 ^= (v7 >> 2) + 2080 * v7 + v11;
    }
    while ( v9 < v10 );
  }
  v12 = v7 & 0x7FFFFFFF;
  if ( a2 == 31 )
    v13 = v12 % 0x1F;
  else
    v13 = v12 % a2;
  v14 = -1;
  while ( 1 )
  {
    v15 = *(_DWORD *)(a1 + 48LL * v13);
    if ( v15 == 2 && v14 == -1 )
    {
      v14 = v13;
      goto LABEL_15;
    }
    if ( !v15 )
      break;
LABEL_15:
    if ( v15 == 1 && CompareStringOrdinal(*(LPCWCH *)(a1 + 48LL * v13 + 8), -1, *a3, -1, 0) == 2 )
      return a1 + 48LL * v13;
    v17 = v13 + 1;
    if ( a2 == 31 )
      v13 = v17 % 0x1F;
    else
      v13 = v17 % a2;
  }
  if ( v14 != -1 )
    v13 = v14;
  return a1 + 48LL * v13;
}
