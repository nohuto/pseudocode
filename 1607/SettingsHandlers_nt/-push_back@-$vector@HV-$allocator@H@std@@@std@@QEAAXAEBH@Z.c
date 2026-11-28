/*
 * XREFs of ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x180244900
 * Callers:
 *     ??$for_each@PEBHV_lambda_450c0f5d2a48b128a8362226d88fdf4c_@@@std@@YA?AV_lambda_450c0f5d2a48b128a8362226d88fdf4c_@@PEBH0V1@@Z @ 0x180240700 (--$for_each@PEBHV_lambda_450c0f5d2a48b128a8362226d88fdf4c_@@@std@@YA-AV_lambda_450c0f5d2a48b128a.c)
 *     ?InitializeDefaultCustomActionsIfEmpty@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEBG@Z @ 0x18024349C (-InitializeDefaultCustomActionsIfEmpty@CDevicesRadialControllerKeyboardShortCuts@RadialControlle.c)
 *     ?SetCustomActionVector@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJUCustomAction_BaseKeyType@23@UCustomAction_ModifierKeyType@23@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180243C28 (-SetCustomActionVector@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@System.c)
 *     ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEBGPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18026CB50 (-PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEBGPEAURadialCon.c)
 * Callees:
 *     ?_Reserve@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z @ 0x18010C46C (-_Reserve@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<int>::push_back(unsigned __int64 *a1, unsigned int *a2, __int64 a3)
{
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  _DWORD *v7; // rdx
  _DWORD *v8; // rcx

  result = a1[1];
  if ( (unsigned __int64)a2 >= result || *a1 > (unsigned __int64)a2 )
  {
    if ( result == a1[2] )
      result = std::vector<enum PayloadType>::_Reserve(a1, (__int64)a2, a3);
    v8 = (_DWORD *)a1[1];
    if ( v8 )
    {
      result = *a2;
      *v8 = result;
    }
  }
  else
  {
    v6 = (__int64)((__int64)a2 - *a1) >> 2;
    if ( result == a1[2] )
      result = std::vector<enum PayloadType>::_Reserve(a1, (__int64)a2, a3);
    v7 = (_DWORD *)a1[1];
    if ( v7 )
    {
      result = *a1;
      *v7 = *(_DWORD *)(*a1 + 4 * v6);
    }
  }
  a1[1] += 4LL;
  return result;
}
