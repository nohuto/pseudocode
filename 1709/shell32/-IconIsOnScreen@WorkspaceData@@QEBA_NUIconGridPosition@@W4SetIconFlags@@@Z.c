/*
 * XREFs of ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x1800C3970
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C147C (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x1800C39C0 (-ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z.c)
 *     ?HasOffScreenIcons@WorkspaceData@@QEBA_NQEBUIconGridItem@@_K1W4SetIconFlags@@@Z @ 0x1801025A4 (-HasOffScreenIcons@WorkspaceData@@QEBA_NQEBUIconGridItem@@_K1W4SetIconFlags@@@Z.c)
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x1804D8464 (-CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall WorkspaceData::IconIsOnScreen(__int64 a1, float *a2)
{
  float v2; // xmm1_4
  bool result; // al

  result = 0;
  if ( *a2 >= 0.0 && (float)((float)((float)*(int *)(a1 + 40) + *(float *)(a1 + 48)) - 1.0) >= *a2 )
  {
    v2 = a2[1];
    if ( v2 >= 0.0 && (float)((float)((float)*(int *)(a1 + 44) + *(float *)(a1 + 52)) - 1.0) >= v2 )
      return 1;
  }
  return result;
}
