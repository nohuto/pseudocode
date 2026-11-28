/*
 * XREFs of ??_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z @ 0x180127B04
 * Callers:
 *     CSimpleHashTable_void_____ptr64_CRawTouchProcessor::DeviceInfo_____ptr64_CDefaultHashPolicy_void_____ptr64__CDefaultKeyCompare_void_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_ccacb85ef3a0b5df781a871d558acd95___ @ 0x1803C9EAC (CSimpleHashTable_void_____ptr64_CRawTouchProcessor--DeviceInfo_____ptr64_CDefaultHashPolicy_void.c)
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x1803CA3F4 (-_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z.c)
 * Callees:
 *     <none>
 */

CRawTouchProcessor::DeviceInfo *__fastcall CRawTouchProcessor::DeviceInfo::`scalar deleting destructor'(
        CRawTouchProcessor::DeviceInfo *this)
{
  unsigned __int8 *obj; // rcx

  obj = this->pbPreParsedData._obj;
  this->pbPreParsedData._obj = 0LL;
  operator delete(obj);
  operator delete(this);
  return this;
}
