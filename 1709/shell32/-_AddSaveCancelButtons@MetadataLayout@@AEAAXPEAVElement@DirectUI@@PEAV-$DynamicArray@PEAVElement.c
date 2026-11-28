/*
 * XREFs of ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x180414894
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1800FBF80 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 * Callees:
 *     ?GetIndexOf@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAHPEAVElement@2@@Z @ 0x1800FE998 (-GetIndexOf@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1804146F8 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 */

void __fastcall MetadataLayout::_AddSaveCancelButtons(__int64 a1, DirectUI::Element *a2, __int64 a3, unsigned int a4)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned int IndexOf; // eax
  __int64 v11; // r10
  unsigned int v12; // edx
  __int64 v13; // rdi
  __int64 v14; // rsi
  _QWORD v15[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a4 )
  {
    v8 = StrToID(L"PreviewEditMetadata");
    Descendent = DirectUI::Element::FindDescendent(a2, v8);
    *(_QWORD *)(a1 + 32) = Descendent;
    if ( Descendent )
    {
      IndexOf = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(
                  (int *)a3,
                  (__int64)Descendent);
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
      {
        v14 = *(_QWORD *)(a1 + 32);
        if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                    a3,
                    a4 - 1,
                    v15) >= 0 )
          *(_QWORD *)v15[0] = v14;
      }
      else
      {
        v13 = *(_QWORD *)(a1 + 32);
        if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                    a3,
                    v12,
                    v15) >= 0 )
          *(_QWORD *)v15[0] = v13;
      }
    }
  }
}
