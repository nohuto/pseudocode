/*
 * XREFs of ?_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x180414998
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1800FBF80 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 * Callees:
 *     ?GetIndexOf@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAHPEAVElement@2@@Z @ 0x1800FE998 (-GetIndexOf@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1804146F8 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 */

__int64 __fastcall MetadataLayout::_AddSpacerIfNeeded(__int64 a1, DirectUI::Element *a2, int *a3)
{
  unsigned __int16 v6; // ax
  __int64 result; // rax
  __int64 v8; // rbx
  unsigned int *v9; // r10
  __int64 *v10; // [rsp+48h] [rbp+20h] BYREF

  v6 = StrToID(L"PreviewMetadataSpacer");
  result = (__int64)DirectUI::Element::FindDescendent(a2, v6);
  v8 = result;
  if ( result )
  {
    result = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(
               a3,
               result);
    if ( (_DWORD)result != -1 )
    {
      if ( (*a3 & 0xFFFFFFF) - (_DWORD)result != 1 )
      {
        if ( (*a3 & 0x10000000) != 0 )
          v9 = (unsigned int *)*((_QWORD *)a3 + 1);
        else
          v9 = (unsigned int *)(a3 + 2);
        memmove(
          &v9[2 * (unsigned int)result],
          &v9[2 * (unsigned int)(result + 1)],
          8LL * ((*a3 & 0xFFFFFFF) - (unsigned int)result - 1));
      }
      result = (unsigned int)*a3;
      *a3 = result ^ (result ^ (result - 1)) & 0xFFFFFFF;
    }
    if ( *(_DWORD *)(a1 + 48) == 3 )
    {
      result = *a3 & 0xFFFFFFF;
      if ( (unsigned int)result > 3 )
      {
        result = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                   (__int64)a3,
                   2u,
                   &v10);
        if ( (int)result >= 0 )
        {
          result = (__int64)v10;
          *v10 = v8;
        }
      }
    }
  }
  return result;
}
