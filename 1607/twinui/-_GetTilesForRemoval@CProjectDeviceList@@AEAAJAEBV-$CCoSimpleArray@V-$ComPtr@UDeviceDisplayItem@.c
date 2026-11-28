/*
 * XREFs of ?_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x1805BE444
 * Callers:
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x1805BDF1C (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18002CC14 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1803F51B8 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x1803F56F8 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 *     ??$_ForEachTile@V_lambda_40b2cb290b920715f6b3da735499e150_@@@CCollapsibleDeviceList@@IEAAX$$QEBV_lambda_40b2cb290b920715f6b3da735499e150_@@@Z @ 0x1805BD050 (--$_ForEachTile@V_lambda_40b2cb290b920715f6b3da735499e150_@@@CCollapsibleDeviceList@@IEAAX$$QEBV.c)
 */

__int64 __fastcall CProjectDeviceList::_GetTilesForRemoval(__int64 *a1, __int64 a2, __int64 *a3)
{
  DirectUI *v4; // rbp
  DirectUI *v7; // rax
  DirectUI *v8; // rsi
  int v9; // ebx
  void *v10; // rdx
  DirectUI *v11; // rbx
  void *v12; // rdx
  void *v14; // rdx
  void *v15; // rdx
  _QWORD v16[7]; // [rsp+20h] [rbp-38h] BYREF
  int v17; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 0LL;
  v4 = 0LL;
  v7 = (DirectUI *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v8 = v7;
  if ( v7 )
  {
    v9 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
           (__int64)v7,
           0,
           1);
    if ( v9 >= 0 )
    {
      v4 = v8;
      v9 = 0;
    }
    else
    {
      DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
        (__int64)v8,
        v14);
      DirectUI::HFree(v8, v15);
    }
    if ( v9 >= 0 )
    {
      *a3 = (__int64)v4;
      goto LABEL_4;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  *a3 = 0LL;
LABEL_4:
  v17 = v9;
  if ( v9 >= 0 )
  {
    v16[0] = a2;
    v16[2] = &v17;
    v16[1] = a3;
    CCollapsibleDeviceList::_ForEachTile<_lambda_40b2cb290b920715f6b3da735499e150_>(a1, (__int64)v16);
    v9 = v17;
    if ( v17 < 0 )
    {
      v11 = (DirectUI *)*a3;
      DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(*a3, v10);
      DirectUI::HFree(v11, v12);
      *a3 = 0LL;
      return (unsigned int)v17;
    }
  }
  return (unsigned int)v9;
}
