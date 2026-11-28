/*
 * XREFs of ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180196738
 * Callers:
 *     ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180107960 (-GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180342C70 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SkipServerSlashes@@YAPEBGPEBG@Z @ 0x1800C4244 (-SkipServerSlashes@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1801966D0 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     SHGetComputerDisplayName @ 0x180234BE0 (SHGetComputerDisplayName.c)
 *     ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180344430 (-_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180344688 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolder::_GetDisplayName(CNetFolder *this, const struct IDNETRESOURCE *a2, unsigned __int16 *a3)
{
  unsigned int v6; // r8d
  unsigned __int16 *v7; // rax
  unsigned int v9; // r8d
  const unsigned __int16 *Provider; // rax
  unsigned __int64 v11; // [rsp+20h] [rbp-468h]
  int v12[4]; // [rsp+30h] [rbp-458h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-448h] BYREF
  unsigned __int16 v14[264]; // [rsp+250h] [rbp-238h] BYREF

  if ( (*((_BYTE *)a2 + 2) & 0xF) == 2 )
  {
    CNetFolder::_CopyResName(a2, v14, (unsigned int)a3);
    CNetFolder::_CopyComment(a2, v13, v6);
    v7 = (unsigned __int16 *)SkipServerSlashes(v14);
    LODWORD(v11) = 260;
    return SHGetComputerDisplayName(v7, v13, v11);
  }
  else
  {
    CNetFolder::_CopyResName(a2, a3, (unsigned int)a3);
    if ( (*((_BYTE *)a2 + 4) & 0x20) != 0 )
    {
      CNetFolder::_CopyComment(a2, a3, v9);
    }
    else if ( (unsigned __int8)((*((_BYTE *)a2 + 2) & 0xF) - 6) > 1u )
    {
      Provider = CNetFolder::_GetProvider(this, a2, (char *)v14);
      if ( Provider )
      {
        v12[0] = 260;
        if ( !(unsigned int)((__int64 (__fastcall *)(const unsigned __int16 *, unsigned __int16 *, unsigned __int16 *, int *, int, int))WNetFormatNetworkNameW)(
                              Provider,
                              a3,
                              v13,
                              v12,
                              18,
                              12) )
          StringCchCopyW((char *)a3, 260LL, (char *)v13);
      }
    }
    return *a3 == 0 ? 0x80004005 : 0;
  }
}
