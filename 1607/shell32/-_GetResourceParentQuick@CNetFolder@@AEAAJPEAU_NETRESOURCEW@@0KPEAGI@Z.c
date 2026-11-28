/*
 * XREFs of ?_GetResourceParentQuick@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0KPEAGI@Z @ 0x1803D53DC
 * Callers:
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18016BF2C (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 * Callees:
 *     ?SkipServerSlashes@@YAPEBGPEBG@Z @ 0x180093DE0 (-SkipServerSlashes@@YAPEBGPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CNetFolder::_GetResourceParentQuick(
        CNetFolder *this,
        struct _NETRESOURCEW *a2,
        struct _NETRESOURCEW *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  int v6; // edi
  const WCHAR *v7; // rax
  PWSTR v8; // rax

  if ( a4 < 0x30 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    *(_QWORD *)&a3->dwScope = 0LL;
    a3->lpLocalName = 0LL;
    a3->lpComment = 0LL;
    a3->lpProvider = 0LL;
    *(_QWORD *)&a3->dwDisplayType = 2LL;
    v6 = StringCchCopyW((char *)a5, 260LL, (char *)a2->lpRemoteName);
    if ( v6 >= 0 )
    {
      a3->lpRemoteName = a5;
      v7 = SkipServerSlashes(a5);
      if ( *v7 )
      {
        v8 = StrChrW(v7, 0x5Cu);
        if ( v8 )
          *v8 = 0;
      }
    }
  }
  return (unsigned int)v6;
}
