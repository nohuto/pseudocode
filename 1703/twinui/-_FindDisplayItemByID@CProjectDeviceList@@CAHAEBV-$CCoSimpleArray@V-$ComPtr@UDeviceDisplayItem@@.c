/*
 * XREFs of ?_FindDisplayItemByID@CProjectDeviceList@@CAHAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEBG@Z @ 0x1804F5F84
 * Callers:
 *     _lambda_40b2cb290b920715f6b3da735499e150_::operator() @ 0x1804F4FD0 (_lambda_40b2cb290b920715f6b3da735499e150_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProjectDeviceList::_FindDisplayItemByID(
        const CCoSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem> > > *deviceList,
        const wchar_t *pszID)
{
  unsigned int v2; // edi
  __int64 v3; // rbx

  v2 = -1;
  v3 = 0LL;
  if ( deviceList->_celem )
  {
    while ( CompareStringOrdinal(deviceList->_parray[v3].ptr_->szID, -1, pszID, -1, 1) != 2 )
    {
      if ( ++v3 >= deviceList->_celem )
        return v2;
    }
    return (unsigned int)v3;
  }
  return v2;
}
