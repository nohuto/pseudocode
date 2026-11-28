/*
 * XREFs of GetDisplayConfigPathAndModeInfo @ 0x1804B4048
 * Callers:
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x1804B3E10 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GetDisplayConfigPathAndModeInfo(
        unsigned int *puiPathInfoCount,
        DISPLAYCONFIG_PATH_INFO **ppPathInfo,
        unsigned int *puiModeInfoCount,
        DISPLAYCONFIG_MODE_INFO **ppModeInfo)
{
  DISPLAYCONFIG_PATH_INFO *v7; // rdi
  DISPLAYCONFIG_MODE_INFO *v9; // rsi
  LONG DisplayConfigBufferSizes; // eax
  signed int v11; // ebx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  DISPLAYCONFIG_MODE_INFO *modeInfoArray; // rax
  LONG v16; // eax
  unsigned int uiPathInfoCount; // [rsp+30h] [rbp-28h] BYREF
  unsigned int uiModeInfoCount[9]; // [rsp+34h] [rbp-24h] BYREF

  v7 = 0LL;
  v9 = 0LL;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(0x11u, &uiPathInfoCount, uiModeInfoCount);
  v11 = DisplayConfigBufferSizes;
  if ( DisplayConfigBufferSizes > 0 )
    v11 = (unsigned __int16)DisplayConfigBufferSizes | 0x80070000;
  if ( v11 >= 0 )
  {
    v12 = 72LL * uiPathInfoCount;
    if ( !is_mul_ok(uiPathInfoCount, 0x48uLL) )
      v12 = -1LL;
    v7 = (DISPLAYCONFIG_PATH_INFO *)operator new[](v12, &std::nothrow);
    if ( !v7 )
      goto LABEL_10;
    v13 = (unsigned __int64)uiModeInfoCount[0] << 6;
    if ( !is_mul_ok(uiModeInfoCount[0], 0x40uLL) )
      v13 = -1LL;
    modeInfoArray = (DISPLAYCONFIG_MODE_INFO *)operator new[](v13, &std::nothrow);
    v9 = modeInfoArray;
    if ( modeInfoArray )
    {
      v16 = QueryDisplayConfig(0x11u, &uiPathInfoCount, v7, uiModeInfoCount, modeInfoArray, 0LL);
      v11 = v16;
      if ( v16 > 0 )
        v11 = (unsigned __int16)v16 | 0x80070000;
      if ( v11 >= 0 )
      {
        *puiPathInfoCount = uiPathInfoCount;
        *puiModeInfoCount = uiModeInfoCount[0];
        *ppPathInfo = v7;
        *ppModeInfo = v9;
        return (unsigned int)v11;
      }
    }
    else
    {
LABEL_10:
      v11 = -2147024882;
    }
  }
  operator delete(v7);
  operator delete(v9);
  return (unsigned int)v11;
}
