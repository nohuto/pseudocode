/*
 * XREFs of ?_FindDataFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x180425B7C
 * Callers:
 *     ?_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180425130 (-_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_IsNetFolder@CFSFolder@@IEAAHXZ @ 0x18021B12C (-_IsNetFolder@CFSFolder@@IEAAHXZ.c)
 *     ?GetFindDataForPathWithTimeout@@YAJPEBGHKPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x180420378 (-GetFindDataForPathWithTimeout@@YAJPEBGHKPEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ?_CheckPortName@@YAJPEBG@Z @ 0x180423FAC (-_CheckPortName@@YAJPEBG@Z.c)
 *     ?_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z @ 0x180429400 (-_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z.c)
 *     BindCtx_GetTimeoutDelta @ 0x1804F16E0 (BindCtx_GetTimeoutDelta.c)
 */

__int64 __fastcall CFSFolder::_FindDataFromName(
        CFSFolder *this,
        unsigned __int16 *a2,
        int a3,
        unsigned int a4,
        struct IBindCtx *a5,
        struct tagWIN32_FIND_DATA_EX *a6)
{
  int PathForItemName; // ebx
  unsigned int v11; // r9d
  unsigned int v14[4]; // [rsp+20h] [rbp-268h] BYREF
  unsigned __int16 v15[264]; // [rsp+30h] [rbp-258h] BYREF

  memset_0(a6, 0, 0x268uLL);
  PathForItemName = _CheckPortName(a2);
  if ( PathForItemName >= 0 )
  {
    if ( a3 == -1 )
    {
      PathForItemName = CFSFolder::_GetPathForItemName(this, a2, v15, v11);
      if ( PathForItemName >= 0 )
      {
        if ( (int)BindCtx_GetTimeoutDelta(a5, v14) >= 0 && (unsigned int)CFSFolder::_IsNetFolder(this) )
          return (unsigned int)GetFindDataForPathWithTimeout((char *)v15, a4, v14[0], a6);
        else
          return (unsigned int)GetFindDataForPath(v15, a4, a6);
      }
    }
    else
    {
      StringCchCopyW((char *)a6 + 44, 260LL, (char *)a2);
      *(_DWORD *)a6 = a3;
    }
  }
  return (unsigned int)PathForItemName;
}
