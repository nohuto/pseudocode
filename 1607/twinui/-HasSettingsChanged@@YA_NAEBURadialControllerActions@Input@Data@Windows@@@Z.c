/*
 * XREFs of ?HasSettingsChanged@@YA_NAEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x1803C716C
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEA_N@Z @ 0x1803CDDBC (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 * Callees:
 *     <none>
 */

char __fastcall HasSettingsChanged(const struct Windows::Data::Input::RadialControllerActions *a1)
{
  _DWORD *v1; // r8
  char result; // al
  _DWORD *i; // rdx

  v1 = (_DWORD *)*((_QWORD *)a1 + 1);
  result = 0;
  for ( i = *(_DWORD **)a1; i != v1 && *i == -1; ++i )
    ;
  if ( i != v1 )
    return 1;
  return result;
}
