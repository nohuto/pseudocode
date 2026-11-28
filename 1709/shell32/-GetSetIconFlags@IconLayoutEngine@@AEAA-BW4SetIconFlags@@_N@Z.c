/*
 * XREFs of ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x180060060
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18005F088 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18005F9BC (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA?AUIconGridPosition@@AEBUWorkAreaWithDPI@@_KAEBUtagPOINT@@@Z @ 0x18005FDD0 (-PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA-AUIconGridPosition@@AEBUWorkAreaWithDPI.c)
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1804D7C60 (-LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IconLayoutEngine::GetSetIconFlags(__int64 a1, unsigned __int8 a2)
{
  char v3; // al
  unsigned int v4; // ecx
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 212) || (v3 = 0, *(_BYTE *)(a1 + 213)) )
    v3 = 1;
  v4 = a2 | 2;
  if ( !v3 )
    v4 = a2;
  result = v4 | 4;
  if ( !*(_BYTE *)(a1 + 213) )
    return v4;
  return result;
}
