/*
 * XREFs of sub_180494198 @ 0x180494198
 * Callers:
 *     sub_180494620 @ 0x180494620 (sub_180494620.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180494198(__int64 a1, void *a2)
{
  unsigned int v4; // edi
  char v5; // r12
  char v6; // r15
  void *v7; // rax
  void *v8; // rcx
  void *v9; // r14
  size_t v10; // rax
  struct _HIDP_VALUE_CAPS *v11; // rax
  struct _HIDP_VALUE_CAPS *v12; // rbx
  union _HIDP_VALUE_CAPS::$D10B5F657B465D66794202428CB38B41 *p_Range; // rcx
  __int64 NumberInputValueCaps; // rdx
  unsigned int pcbSize[4]; // [rsp+20h] [rbp-E0h] BYREF
  _HIDP_CAPS Capabilities; // [rsp+30h] [rbp-D0h] BYREF
  RECT pointerDeviceRect; // [rsp+70h] [rbp-90h] BYREF
  POINTER_DEVICE_INFO pointerDevice; // [rsp+80h] [rbp-80h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( !GetPointerDevice(a2, &pointerDevice) )
    return (unsigned int)-2147467259;
  *(_DWORD *)(a1 + 40) = pointerDevice.pointerDeviceType;
  *(_DWORD *)(a1 + 44) = pointerDevice.displayOrientation;
  pcbSize[0] = 0;
  if ( GetRawInputDeviceInfoW(a2, 0x20000005u, 0LL, pcbSize) )
    return (unsigned int)-2147467259;
  if ( !pcbSize[0] )
    return (unsigned int)-2147467259;
  v7 = operator new(pcbSize[0], (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = *(void **)a1;
  v9 = v7;
  *(_QWORD *)a1 = 0LL;
  operator delete(v8);
  *(_QWORD *)a1 = v9;
  if ( !v9 )
    return (unsigned int)-2147467259;
  if ( !GetRawInputDeviceInfoW(a2, 0x20000005u, v9, pcbSize) )
    return (unsigned int)-2147467259;
  *(_QWORD *)&pointerDeviceRect.left = 0LL;
  *(_QWORD *)&pointerDeviceRect.right = 0LL;
  if ( !GetPointerDeviceRects(a2, &pointerDeviceRect, (RECT *)(a1 + 8))
    || HidP_GetCaps((PHIDP_PREPARSED_DATA)v9, &Capabilities) != 1114112 )
  {
    return (unsigned int)-2147467259;
  }
  v10 = 72LL * Capabilities.NumberInputValueCaps;
  if ( !is_mul_ok(Capabilities.NumberInputValueCaps, 0x48uLL) )
    v10 = -1LL;
  v11 = (struct _HIDP_VALUE_CAPS *)operator new(v10, (const struct std::nothrow_t *)&unk_1805F6980);
  v12 = v11;
  if ( v11
    && HidP_GetValueCaps(HidP_Input, v11, &Capabilities.NumberInputValueCaps, (PHIDP_PREPARSED_DATA)v9) == 1114112
    && Capabilities.NumberInputValueCaps )
  {
    p_Range = (union _HIDP_VALUE_CAPS::$D10B5F657B465D66794202428CB38B41 *)&v12->Range;
    NumberInputValueCaps = Capabilities.NumberInputValueCaps;
    do
    {
      if ( !LOBYTE(p_Range[-3].NotRange.StringIndex) && p_Range[-4].Range.DesignatorMin == 1 )
      {
        if ( p_Range->Range.UsageMin == 48 )
        {
          v5 = 1;
          *(_DWORD *)(a1 + 24) = *(_DWORD *)&p_Range[-1].Range.UsageMin;
          *(_DWORD *)(a1 + 28) = *(_DWORD *)&p_Range[-1].NotRange.StringIndex;
        }
        else if ( p_Range->Range.UsageMin == 49 )
        {
          v6 = 1;
          *(_DWORD *)(a1 + 32) = *(_DWORD *)&p_Range[-1].Range.UsageMin;
          *(_DWORD *)(a1 + 36) = *(_DWORD *)&p_Range[-1].NotRange.StringIndex;
        }
      }
      p_Range = (union _HIDP_VALUE_CAPS::$D10B5F657B465D66794202428CB38B41 *)((char *)p_Range + 72);
      --NumberInputValueCaps;
    }
    while ( NumberInputValueCaps );
  }
  operator delete(v12);
  if ( !v5 || !v6 )
    return (unsigned int)-2147467259;
  return v4;
}
