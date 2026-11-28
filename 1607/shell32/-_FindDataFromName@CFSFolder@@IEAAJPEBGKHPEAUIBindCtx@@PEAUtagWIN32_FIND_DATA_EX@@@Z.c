/*
 * XREFs of ?_FindDataFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x18016D910
 * Callers:
 *     ?_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016D9E0 (-_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z @ 0x18016EEBC (-_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z.c)
 *     ?_IsNetFolder@CFSFolder@@IEAAHXZ @ 0x180173504 (-_IsNetFolder@CFSFolder@@IEAAHXZ.c)
 *     ?_CheckPortName@@YAJPEBG@Z @ 0x180189CA4 (-_CheckPortName@@YAJPEBG@Z.c)
 *     BindCtx_GetTimeoutDelta @ 0x180192030 (BindCtx_GetTimeoutDelta.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?GetFindDataForPathWithTimeout@@YAJPEBGHKPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x18043B70C (-GetFindDataForPathWithTimeout@@YAJPEBGHKPEAUtagWIN32_FIND_DATA_EX@@@Z.c)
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
          return (unsigned int)GetFindDataForPathWithTimeout(v15, a4, v14[0], a6);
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
