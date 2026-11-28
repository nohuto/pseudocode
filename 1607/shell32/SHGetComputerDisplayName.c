/*
 * XREFs of SHGetComputerDisplayName @ 0x1802E25B0
 * Callers:
 *     ?FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAPEAGPEAH@Z @ 0x180105CC0 (-FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_ta.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18016AD40 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18019F7C0 (-GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180258708 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetCachedComputerDescription@@YAJPEBGPEAGH@Z @ 0x1802E2284 (-_GetCachedComputerDescription@@YAJPEBGPEAGH@Z.c)
 *     ?_GetComputerDescription@@YAJPEBGPEAGK@Z @ 0x1802E22F4 (-_GetComputerDescription@@YAJPEBGPEAGK@Z.c)
 *     SHCacheComputerDescription @ 0x1802E2540 (SHCacheComputerDescription.c)
 */

signed int __fastcall SHGetComputerDisplayName(char *a1, char *a2, int a3, unsigned __int16 *a4, unsigned __int64 a5)
{
  signed int result; // eax
  int v10; // edi
  unsigned __int16 *v11; // r8
  DWORD nSize[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v13[64]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 pvData[256]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR Buffer[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  nSize[0] = 260;
  *a4 = 0;
  if ( GetComputerNameW(Buffer, nSize) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    v10 = ((unsigned __int8)~(_BYTE)a3 >> 2) & 1;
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
        LoadStringW(g_hinst, (v10 != 0) + 31154, v13, 64);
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
