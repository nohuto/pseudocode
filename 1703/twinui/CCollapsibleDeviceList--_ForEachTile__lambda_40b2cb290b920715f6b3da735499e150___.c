/*
 * XREFs of CCollapsibleDeviceList::_ForEachTile__lambda_40b2cb290b920715f6b3da735499e150___ @ 0x1804F4E9C
 * Callers:
 *     ?_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x1804F6290 (-_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801DCB74 (-Release@CValuePtr@@QEAAXXZ.c)
 *     _lambda_40b2cb290b920715f6b3da735499e150_::operator() @ 0x1804F4FD0 (_lambda_40b2cb290b920715f6b3da735499e150_--operator().c)
 */

void __fastcall CCollapsibleDeviceList::_ForEachTile__lambda_40b2cb290b920715f6b3da735499e150___(
        const CProjectDeviceList::_GetTilesForRemoval::__l5::<lambda_40b2cb290b920715f6b3da735499e150> *callback,
        DirectUI::Element *a2)
{
  const CCoSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem> > > *deviceList; // rcx
  _DWORD *Children; // rax
  _DWORD *v5; // rbx
  int v6; // ecx
  __int64 v7; // rdi
  _DWORD *v8; // rdx
  CValuePtr spv; // [rsp+30h] [rbp+8h] BYREF

  deviceList = callback->deviceList;
  spv._pv = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(deviceList, &spv);
  v5 = Children;
  if ( Children )
  {
    v6 = *Children;
    v7 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v6 & 0x10000000) != 0 )
          v8 = (_DWORD *)*((_QWORD *)v5 + 1);
        else
          v8 = v5 + 2;
        if ( lambda_40b2cb290b920715f6b3da735499e150_::operator()(a2, *(_QWORD *)&v8[2 * v7]) )
          break;
        v6 = *v5;
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < (*v5 & 0xFFFFFFFu) );
    }
  }
  CValuePtr::Release(&spv);
}
