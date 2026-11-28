/*
 * XREFs of ?Initialize@DeviceInfo@CRawTouchProcessor@@QEAAJPEAX@Z @ 0x1803C9EC8
 * Callers:
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x1803CA3F4 (-_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRawTouchProcessor::DeviceInfo::Initialize(
        CRawTouchProcessor::DeviceInfo *this,
        Windows::Devices::Input::IPointerDeviceStatics *hDevice,
        Windows::Devices::Input::IPointerDevice **a3)
{
  unsigned int v5; // edi
  char v6; // r12
  char v7; // r15
  unsigned __int8 *v8; // rax
  unsigned __int8 *obj; // rcx
  unsigned __int8 *v10; // r14
  unsigned __int64 v11; // rax
  _HIDP_VALUE_CAPS *v12; // rax
  _HIDP_VALUE_CAPS *v13; // rbx
  $AD30DEDC6ED1C11CA72053B0632ACB28 *v14; // rcx
  __int64 NumberInputValueCaps; // rdx
  unsigned int cbSize[4]; // [rsp+20h] [rbp-E0h] BYREF
  _HIDP_CAPS caps; // [rsp+30h] [rbp-D0h] BYREF
  tagRECT rcDevice; // [rsp+70h] [rbp-90h] BYREF
  tagPOINTER_DEVICE_INFO pointerDevice; // [rsp+80h] [rbp-80h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( !GetPointerDevice(hDevice, (unsigned int)&pointerDevice, a3) )
    return (unsigned int)-2147467259;
  this->pointerDeviceType = pointerDevice.pointerDeviceType;
  this->orientation = pointerDevice.displayOrientation;
  cbSize[0] = 0;
  if ( GetRawInputDeviceInfoW(hDevice, 0x20000005u, 0LL, cbSize) )
    return (unsigned int)-2147467259;
  if ( !cbSize[0] )
    return (unsigned int)-2147467259;
  v8 = (unsigned __int8 *)operator new[](cbSize[0], &std::nothrow);
  obj = this->pbPreParsedData._obj;
  v10 = v8;
  this->pbPreParsedData._obj = 0LL;
  operator delete(obj);
  this->pbPreParsedData._obj = v10;
  if ( !v10 )
    return (unsigned int)-2147467259;
  if ( !GetRawInputDeviceInfoW(hDevice, 0x20000005u, v10, cbSize) )
    return (unsigned int)-2147467259;
  *(_QWORD *)&rcDevice.left = 0LL;
  *(_QWORD *)&rcDevice.right = 0LL;
  if ( !GetPointerDeviceRects(hDevice, &rcDevice, &this->rcDisplay)
    || HidP_GetCaps((PHIDP_PREPARSED_DATA)v10, &caps) != 1114112 )
  {
    return (unsigned int)-2147467259;
  }
  v11 = 72LL * caps.NumberInputValueCaps;
  if ( !is_mul_ok(caps.NumberInputValueCaps, 0x48uLL) )
    v11 = -1LL;
  v12 = (_HIDP_VALUE_CAPS *)operator new[](v11, &std::nothrow);
  v13 = v12;
  if ( v12
    && HidP_GetValueCaps(HidP_Input, v12, &caps.NumberInputValueCaps, (PHIDP_PREPARSED_DATA)v10) == 1114112
    && caps.NumberInputValueCaps )
  {
    v14 = &v13->56;
    NumberInputValueCaps = caps.NumberInputValueCaps;
    do
    {
      if ( !LOBYTE(v14[-3].NotRange.StringIndex) && v14[-4].Range.DesignatorMin == 1 )
      {
        if ( v14->Range.UsageMin == 48 )
        {
          v6 = 1;
          this->xLogicalMin = *(_DWORD *)&v14[-1].Range.UsageMin;
          this->xLogicalMax = *(_DWORD *)&v14[-1].NotRange.StringIndex;
        }
        else if ( v14->Range.UsageMin == 49 )
        {
          v7 = 1;
          this->yLogicalMin = *(_DWORD *)&v14[-1].Range.UsageMin;
          this->yLogicalMax = *(_DWORD *)&v14[-1].NotRange.StringIndex;
        }
      }
      v14 = ($AD30DEDC6ED1C11CA72053B0632ACB28 *)((char *)v14 + 72);
      --NumberInputValueCaps;
    }
    while ( NumberInputValueCaps );
  }
  operator delete(v13);
  if ( !v6 || !v7 )
    return (unsigned int)-2147467259;
  return v5;
}
