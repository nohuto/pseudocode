/*
 * XREFs of ?GetIndexOf@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAHPEAVElement@2@@Z @ 0x18007E64C
 * Callers:
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x18001D4E8 (-_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@Di.c)
 *     ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x18001D57C (-_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement.c)
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z @ 0x1801178B4 (-_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(
        int *a1,
        __int64 a2)
{
  int v2; // r8d
  _QWORD *v3; // rcx
  __int64 result; // rax
  unsigned int v5; // r8d

  v2 = *a1;
  if ( (*a1 & 0x10000000) != 0 )
    v3 = (_QWORD *)*((_QWORD *)a1 + 1);
  else
    v3 = a1 + 2;
  result = 0LL;
  v5 = v2 & 0xFFFFFFF;
  if ( !v5 )
    return 0xFFFFFFFFLL;
  while ( *v3 != a2 )
  {
    result = (unsigned int)(result + 1);
    ++v3;
    if ( (unsigned int)result >= v5 )
      return 0xFFFFFFFFLL;
  }
  return result;
}
