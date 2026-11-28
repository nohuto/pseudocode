/*
 * XREFs of ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x18001D57C
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x18004CF10 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 * Callees:
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18000FD58 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?GetIndexOf@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAHPEAVElement@2@@Z @ 0x18007E64C (-GetIndexOf@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 */

void __fastcall MetadataLayout::_AddSaveCancelButtons(__int64 a1, DirectUI::Element *a2, __int64 a3, unsigned int a4)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned int IndexOf; // eax
  __int64 v11; // r10
  unsigned int v12; // edx

  if ( a4 )
  {
    v8 = StrToID(L"PreviewEditMetadata");
    Descendent = DirectUI::Element::FindDescendent(a2, v8);
    *(_QWORD *)(a1 + 32) = Descendent;
    if ( Descendent )
    {
      IndexOf = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(
                  a3,
                  Descendent);
      if ( IndexOf != -1 )
      {
        if ( (*(_DWORD *)a3 & 0xFFFFFFF) - IndexOf != 1 )
        {
          if ( (*(_DWORD *)a3 & 0x10000000) != 0 )
            v11 = *(_QWORD *)(a3 + 8);
          else
            v11 = a3 + 8;
          memmove(
            (void *)(v11 + 8LL * IndexOf),
            (const void *)(v11 + 8LL * (IndexOf + 1)),
            8LL * ((*(_DWORD *)a3 & 0xFFFFFFF) - IndexOf - 1));
        }
        *(_DWORD *)a3 ^= (*(_DWORD *)a3 ^ (*(_DWORD *)a3 - 1)) & 0xFFFFFFF;
      }
      v12 = *(_DWORD *)a3 & 0xFFFFFFF;
      if ( a4 <= v12 )
        v12 = a4 - 1;
      DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
        a3,
        v12,
        *(_QWORD *)(a1 + 32));
    }
  }
}
