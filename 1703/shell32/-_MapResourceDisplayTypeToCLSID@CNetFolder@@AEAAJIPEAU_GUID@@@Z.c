/*
 * XREFs of ?_MapResourceDisplayTypeToCLSID@CNetFolder@@AEAAJIPEAU_GUID@@@Z @ 0x180345C28
 * Callers:
 *     ?GetClassID@CNetFolder@@UEAAJPEAU_GUID@@@Z @ 0x180342BD0 (-GetClassID@CNetFolder@@UEAAJPEAU_GUID@@@Z.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180342C70 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CNetFolder::_MapResourceDisplayTypeToCLSID(CNetFolder *this, int a2, struct _GUID *a3)
{
  __int64 result; // rax
  int v4; // edx
  int v5; // edx
  int v6; // edx
  GUID v7; // xmm0

  result = 0LL;
  if ( a2 )
  {
    v4 = a2 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          if ( v6 == 4 )
          {
            v7 = CLSID_NetworkRoot;
          }
          else
          {
            v7 = GUID_NULL;
            result = 1LL;
          }
        }
        else
        {
          v7 = CLSID_NetworkShare;
        }
      }
      else
      {
        v7 = CLSID_NetworkServer;
      }
    }
    else
    {
      v7 = CLSID_NetworkDomain;
    }
  }
  else
  {
    v7 = CLSID_NetworkPlaces;
  }
  *a3 = v7;
  return result;
}
