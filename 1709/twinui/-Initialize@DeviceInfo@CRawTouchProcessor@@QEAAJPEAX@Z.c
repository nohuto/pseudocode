/*
 * XREFs of ?Initialize@DeviceInfo@CRawTouchProcessor@@QEAAJPEAX@Z @ 0x180394988
 * Callers:
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x180394EB4 (-_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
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
  int *p_LogicalMin; // rcx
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
    p_LogicalMin = &v13->LogicalMin;
    NumberInputValueCaps = caps.NumberInputValueCaps;
    do
    {
      if ( !*((_BYTE *)p_LogicalMin - 28) && *((_WORD *)p_LogicalMin - 20) == 1 )
      {
        if ( *((_WORD *)p_LogicalMin + 8) == 48 )
        {
          v6 = 1;
          this->xLogicalMin = *p_LogicalMin;
          this->xLogicalMax = p_LogicalMin[1];
        }
        else if ( *((_WORD *)p_LogicalMin + 8) == 49 )
        {
          v7 = 1;
          this->yLogicalMin = *p_LogicalMin;
          this->yLogicalMax = p_LogicalMin[1];
        }
      }
      p_LogicalMin += 18;
      --NumberInputValueCaps;
    }
    while ( NumberInputValueCaps );
  }
  operator delete(v13);
  if ( !v6 || !v7 )
    return (unsigned int)-2147467259;
  return v5;
}
