/*
 * XREFs of SHGetComputerDisplayName @ 0x180234BE0
 * Callers:
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180196738 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180342C70 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetCachedComputerDescription@@YAJPEBGPEAGH@Z @ 0x1802348C8 (-_GetCachedComputerDescription@@YAJPEBGPEAGH@Z.c)
 *     ?_GetComputerDescription@@YAJPEBGPEAGK@Z @ 0x180234934 (-_GetComputerDescription@@YAJPEBGPEAGK@Z.c)
 *     SHCacheComputerDescription @ 0x180234B78 (SHCacheComputerDescription.c)
 */

signed int __fastcall SHGetComputerDisplayName(char *a1, char *a2, int a3, unsigned __int16 *a4, unsigned __int64 a5)
{
  signed int result; // eax
  BOOL v10; // ebx
  unsigned __int16 *v11; // r8
  DWORD nSize[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v13[64]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 pvData[256]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR Buffer[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  nSize[0] = 260;
  *a4 = 0;
  if ( GetComputerNameW(Buffer, nSize) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    v10 = (a3 & 4) == 0;
    if ( !a1 || CompareStringW(0x7Fu, 1u, (PCNZWCH)a1, -1, Buffer, -1) == 2 )
    {
      a3 |= 1u;
    }
    else
    {
      StringCchCopyW((char *)Buffer, 260LL, a1);
      v10 = 0;
    }
    if ( a2 )
    {
      StringCchCopyW((char *)pvData, 256LL, a2);
    }
    else if ( (a3 & 2) != 0 )
    {
      pvData[0] = 0;
    }
    else if ( (a3 & 1) != 0 )
    {
      _GetComputerDescription(Buffer, (char *)pvData);
    }
    else if ( _GetCachedComputerDescription(Buffer, pvData) < 0 )
    {
      _GetComputerDescription(Buffer, (char *)pvData);
      SHCacheComputerDescription(Buffer, pvData);
    }
    if ( (a3 & 0x10000) != 0 )
    {
      if ( !pvData[0] )
        return -2147467259;
      v11 = pvData;
    }
    else
    {
      if ( pvData[0] )
      {
        LoadStringW(g_hinst, v10 + 31154, v13, 64);
        return StringCchPrintfW(a4, (unsigned int)a5, v13, Buffer, pvData);
      }
      if ( v10 )
      {
        LoadStringW(g_hinst, 0x79B4u, v13, 64);
        return StringCchPrintfW(a4, (unsigned int)a5, v13, Buffer);
      }
      v11 = Buffer;
    }
    return StringCchCopyW((char *)a4, (unsigned int)a5, (char *)v11);
  }
  return result;
}
