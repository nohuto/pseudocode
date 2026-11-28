/*
 * XREFs of ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180342064
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180340510 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x1803428F4 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z @ 0x180342C34 (-_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z.c)
 * Callees:
 *     ?_ValidateIDNetResource@CNetFolder@@CAPEBUIDNETRESOURCE@@PEBU2@@Z @ 0x180345794 (-_ValidateIDNetResource@CNetFolder@@CAPEBUIDNETRESOURCE@@PEBU2@@Z.c)
 */

unsigned __int16 *__fastcall CNetFolder::_CopyComment(const struct IDNETRESOURCE *a1, unsigned __int16 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  char v6; // r8
  const CHAR *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx

  *a2 = 0;
  if ( CNetFolder::_ValidateIDNetResource(a1) )
  {
    v4 = -1LL;
    v5 = -1LL;
    do
      ++v5;
    while ( *((_BYTE *)a1 + v5 + 5) );
    v6 = *((_BYTE *)a1 + 4);
    v7 = (char *)a1 + v5 + 6;
    if ( (v6 & 0x40) != 0 )
    {
      if ( v6 < 0 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( v7[v8] );
        v7 += v8 + 1;
      }
      if ( (v6 & 0x10) != 0 )
      {
        do
          ++v4;
        while ( v7[v4] );
        v9 = (__int64)&v7[2 * ualstrlenW(&v7[v4 + 1]) + 3 + v4];
        if ( *((char *)a1 + 4) < 0 )
          v9 += 2 * ualstrlenW(v9) + 2;
        ualstrcpynW(a2, v9, 260LL);
      }
      else
      {
        SHAnsiToUnicode(v7, a2, 260);
      }
    }
  }
  return a2;
}
