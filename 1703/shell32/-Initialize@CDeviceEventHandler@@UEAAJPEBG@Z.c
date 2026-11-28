/*
 * XREFs of ?Initialize@CDeviceEventHandler@@UEAAJPEBG@Z @ 0x180257600
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801B9098 (WPP_SF_.c)
 *     ?IsAutoplayDisabled@@YAHXZ @ 0x18025782C (-IsAutoplayDisabled@@YAHXZ.c)
 */

HRESULT __fastcall CDeviceEventHandler::Initialize(CDeviceEventHandler *this, const unsigned __int16 *a2)
{
  int v4; // eax
  int v5; // eax

  v4 = IsAutoplayDisabled();
  *((_DWORD *)this + 10) = v4;
  if ( v4
    && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_a6704d1f9de233b2a7d53c99a001430c_Traceguids);
  }
  v5 = SHWindowsPolicy(&POLID_NoAutoplayfornonVolume);
  *((_DWORD *)this + 11) = v5;
  if ( v5
    && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_a6704d1f9de233b2a7d53c99a001430c_Traceguids);
  }
  return SHStrDupW(a2, (LPWSTR *)this + 2);
}
