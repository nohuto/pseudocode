/*
 * XREFs of ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180258708
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18016AD40 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?SkipServerSlashes@@YAPEBGPEBG@Z @ 0x180093DE0 (-SkipServerSlashes@@YAPEBGPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18016A564 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18017EAC4 (-_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180184BE0 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHGetComputerDisplayName @ 0x1802E25B0 (SHGetComputerDisplayName.c)
 */

__int64 __fastcall CNetFolder::_GetDisplayName(CNetFolder *this, const struct IDNETRESOURCE *a2, unsigned __int16 *a3)
{
  unsigned __int16 *v6; // rax
  const unsigned __int16 *Provider; // rax
  unsigned __int64 v9; // [rsp+20h] [rbp-468h]
  int v10[4]; // [rsp+30h] [rbp-458h] BYREF
  unsigned __int16 v11[264]; // [rsp+40h] [rbp-448h] BYREF
  unsigned __int16 v12[264]; // [rsp+250h] [rbp-238h] BYREF

  if ( (*((_BYTE *)a2 + 2) & 0xF) == 2 )
  {
    CNetFolder::_CopyResName(a2, v12);
    CNetFolder::_CopyComment(a2, v11);
    v6 = (unsigned __int16 *)SkipServerSlashes(v12);
    LODWORD(v9) = 260;
    return SHGetComputerDisplayName(v6, v11, v9);
  }
  else
  {
    CNetFolder::_CopyResName(a2, a3);
    if ( (*((_BYTE *)a2 + 4) & 0x20) != 0 )
    {
      CNetFolder::_CopyComment(a2, a3);
    }
    else if ( (unsigned __int8)((*((_BYTE *)a2 + 2) & 0xF) - 6) > 1u )
    {
      Provider = CNetFolder::_GetProvider(this, a2, (char *)v12);
      if ( Provider )
      {
        v10[0] = 260;
        if ( !(unsigned int)((__int64 (__fastcall *)(const unsigned __int16 *, unsigned __int16 *, unsigned __int16 *, int *, int, int))WNetFormatNetworkNameW)(
                              Provider,
                              a3,
                              v11,
                              v10,
                              18,
                              12) )
          StringCchCopyW((char *)a3, 260LL, (char *)v11);
      }
    }
    return *a3 == 0 ? 0x80004005 : 0;
  }
}
