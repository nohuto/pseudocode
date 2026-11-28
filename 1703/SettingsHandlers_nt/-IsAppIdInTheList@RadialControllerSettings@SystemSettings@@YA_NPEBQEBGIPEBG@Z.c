/*
 * XREFs of ?IsAppIdInTheList@RadialControllerSettings@SystemSettings@@YA_NPEBQEBGIPEBG@Z @ 0x180221290
 * Callers:
 *     ?GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z @ 0x180220770 (-GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV-$m.c)
 *     ?IsBlockedAumid@RadialControllerSettings@SystemSettings@@YAHPEBG@Z @ 0x18022130C (-IsBlockedAumid@RadialControllerSettings@SystemSettings@@YAHPEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::RadialControllerSettings::IsAppIdInTheList(
        PCNZWCH *this,
        const unsigned __int16 *const *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4)
{
  char v4; // bl
  unsigned int v6; // ebp
  unsigned int v8; // edi

  v4 = 0;
  v6 = (unsigned int)a2;
  v8 = 0;
  if ( (_DWORD)a2 )
  {
    while ( CompareStringW(0x7Fu, 1u, a3, -1, *this, -1) != 2 )
    {
      ++v8;
      ++this;
      if ( v8 >= v6 )
        return v4;
    }
    return 1;
  }
  return v4;
}
