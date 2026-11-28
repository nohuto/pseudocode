/*
 * XREFs of ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x1805BE19C
 * Callers:
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x1805BDF1C (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18002CC14 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1802E3008 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1803F51B8 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x1803F5208 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x1803F56F8 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 *     ?Initialize@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1805BD4C4 (-Initialize@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z @ 0x1805BD7B0 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEA.c)
 *     ?_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z @ 0x1805BE52C (-_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CProjectDeviceList::_GetTilesForAddition(__int64 *a1, _QWORD *a2, __int64 *a3, __int64 *a4)
{
  DirectUI *v5; // rbp
  DirectUI *v9; // rax
  DirectUI *v10; // rbx
  int inserted; // edi
  DirectUI *v12; // rbp
  DirectUI *v13; // rax
  void *v14; // rdx
  DirectUI *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rbp
  __int64 v18; // rbx
  void *v19; // rdx
  __int64 Children; // r15
  __int64 v21; // rdx
  void *v22; // rdx
  void *v23; // rdx
  void *v24; // rdx
  DirectUI *v25; // rbx
  void *v26; // rdx
  __int64 v27; // rbx
  __int64 v28; // rax
  __int64 v29; // rax
  DirectUI *v30; // rbx
  void *v31; // rdx
  int v33; // [rsp+20h] [rbp-68h]
  DirectUI::Element *v34; // [rsp+40h] [rbp-48h] BYREF
  DirectUI::Value *v35; // [rsp+48h] [rbp-40h] BYREF
  _DWORD *v36; // [rsp+50h] [rbp-38h] BYREF

  v5 = 0LL;
  v9 = (DirectUI *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v10 = v9;
  if ( !v9 )
  {
    inserted = -2147024882;
LABEL_3:
    *a3 = 0LL;
    goto LABEL_4;
  }
  inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
               (__int64)v9,
               0,
               1);
  if ( inserted >= 0 )
  {
    v5 = v10;
    inserted = 0;
  }
  else
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
      (__int64)v10,
      v22);
    DirectUI::HFree(v10, v23);
  }
  if ( inserted < 0 )
    goto LABEL_3;
  *a3 = (__int64)v5;
LABEL_4:
  if ( inserted < 0 )
    return (unsigned int)inserted;
  v12 = 0LL;
  v13 = (DirectUI *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v15 = v13;
  if ( !v13 )
  {
    inserted = -2147024882;
LABEL_7:
    *a4 = 0LL;
    goto LABEL_8;
  }
  inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Initialize(
               (__int64)v13,
               0,
               1);
  if ( inserted >= 0 )
  {
    v12 = v15;
    inserted = 0;
  }
  else
  {
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
      (__int64)v15,
      v14);
    DirectUI::HFree(v15, v24);
  }
  if ( inserted < 0 )
    goto LABEL_7;
  *a4 = (__int64)v12;
LABEL_8:
  if ( inserted >= 0 )
  {
    v16 = *a1;
    v35 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Children = DirectUI::Element::GetChildren(v16, &v35);
    if ( a2[1] )
    {
      while ( inserted >= 0 )
      {
        if ( Children
          && (unsigned int)v17 < (*(_DWORD *)Children & 0xFFFFFFFu)
          && ((*(_DWORD *)Children & 0x10000000) == 0 ? (v21 = Children + 8) : (v21 = *(_QWORD *)(Children + 8)),
              CCollapsibleDeviceList::_MatchId(
                (LPCWCH)(*(_QWORD *)(*a2 + 8 * v18) + 16LL),
                *(struct DirectUI::Element **)(v21 + 8 * v17))) )
        {
          v17 = (unsigned int)(v17 + 1);
        }
        else
        {
          LOBYTE(v33) = 1;
          inserted = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, int, DirectUI::Element **))(*(_QWORD *)a1[4] + 32LL))(
                       a1[4],
                       *(_QWORD *)(*a2 + 8 * v18) + 16LL,
                       *(_QWORD *)(*(_QWORD *)(*a2 + 8 * v18) + 1056LL),
                       *(_QWORD *)(*a2 + 8 * v18) + 536LL,
                       v33,
                       &v34);
          if ( inserted >= 0 )
          {
            inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
                         (_DWORD *)*a4,
                         *(_DWORD *)*a4 & 0xFFFFFFF,
                         &v36);
            if ( inserted < 0
              || (*v36 = v18,
                  inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                               *a3,
                               *(_DWORD *)*a3 & 0xFFFFFFF,
                               (__int64)v34),
                  inserted < 0) )
            {
              DirectUI::Element::Destroy(v34, 0);
            }
          }
        }
        if ( (unsigned __int64)++v18 >= a2[1] )
          goto LABEL_33;
      }
    }
    else
    {
LABEL_33:
      if ( inserted >= 0 )
        goto LABEL_35;
    }
    v25 = (DirectUI *)*a4;
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(*a4, v19);
    DirectUI::HFree(v25, v26);
    *a4 = 0LL;
LABEL_35:
    CValuePtr::Release(&v35);
    if ( inserted >= 0 )
      return (unsigned int)inserted;
  }
  v27 = 0LL;
  if ( (*(_DWORD *)*a3 & 0xFFFFFFF) != 0 )
  {
    do
    {
      v28 = *a3;
      if ( (*(_DWORD *)*a3 & 0x10000000) != 0 )
        v29 = *(_QWORD *)(v28 + 8);
      else
        v29 = v28 + 8;
      DirectUI::Element::Destroy(*(DirectUI::Element **)(v29 + 8 * v27), 0);
      v27 = (unsigned int)(v27 + 1);
    }
    while ( (unsigned int)v27 < (*(_DWORD *)*a3 & 0xFFFFFFFu) );
  }
  v30 = (DirectUI *)*a3;
  DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(*a3, v14);
  DirectUI::HFree(v30, v31);
  *a3 = 0LL;
  return (unsigned int)inserted;
}
