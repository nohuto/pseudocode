/*
 * XREFs of ?_GetLayoutList@MetadataLayout@@AEAAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAVElement@3@@Z @ 0x18004CB2C
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x18004CF10 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 * Callees:
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18000FD58 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

void *__fastcall MetadataLayout::_GetLayoutList(DirectUI::Layout *a1, struct DirectUI::Element *a2)
{
  void *v4; // rbx
  int v5; // edi
  unsigned int v6; // esi
  void *v7; // rdx
  __int64 ChildFromLayoutIndex; // rax
  DirectUI *v10; // rcx

  v4 = DirectUI::HAllocAndZero((DirectUI *)0x18, (unsigned __int64)a2);
  if ( v4 )
  {
    v5 = 0;
    v6 = 0;
    do
    {
      if ( v6 >= DirectUI::Layout::GetLayoutChildCount(a1, a2) )
        break;
      ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(a1, a2, v6, 0LL);
      v5 = ChildFromLayoutIndex
         ? DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
             (__int64)v4,
             *(_DWORD *)v4 & 0xFFFFFFF,
             ChildFromLayoutIndex)
         : -2147418113;
      ++v6;
    }
    while ( v5 >= 0 );
    if ( v5 < 0 )
    {
      if ( (*(_DWORD *)v4 & 0x10000000) != 0 )
      {
        v10 = (DirectUI *)*((_QWORD *)v4 + 1);
        if ( v10 )
        {
          DirectUI::HFree(v10, v7);
          *((_QWORD *)v4 + 1) = 0LL;
        }
        *((_DWORD *)v4 + 4) = 0;
      }
      *(_DWORD *)v4 &= 0xE0000000;
      DirectUI::HFree((DirectUI *)v4, v7);
      return 0LL;
    }
  }
  return v4;
}
