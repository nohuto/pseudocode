/*
 * XREFs of ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x180080318
 * Callers:
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800FE5A0 (-GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtag.c)
 *     ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1800FEA30 (-GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180080500 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x180131928 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 */

int __fastcall CPL_LoadCategoryNameFromIndex(int a1, unsigned __int16 *a2, int a3)
{
  int result; // eax
  UINT v6; // ebx

  result = -2147467259;
  if ( a1 >= 0 )
  {
    if ( a1 >= 12 )
      a1 = 0;
    v6 = dword_180614378[a1];
    if ( a1 != 9 )
    {
      if ( a1 == 1 )
      {
        if ( IsPersonalizationFeatureAvailable() )
          v6 = 32018;
      }
      else if ( a1 == 2 && (unsigned int)IsOS_OS_ANYSERVER() )
      {
        v6 = 32022;
      }
    }
    if ( LoadStringW(g_hinst, v6, a2, a3) )
    {
      return 0;
    }
    else
    {
      result = GetLastError();
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
