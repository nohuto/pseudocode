/*
 * XREFs of ?_ModeSupportsStereo@CDisplayData@@AEAA_NHKK@Z @ 0x1800DFBA4
 * Callers:
 *     ?EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z @ 0x1800D88C0 (-EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z.c)
 *     ?GetStereoProblems@CDisplayData@@UEAAJPEAW4STEREOPROBLEMFLAGS@@@Z @ 0x1800D9300 (-GetStereoProblems@CDisplayData@@UEAAJPEAW4STEREOPROBLEMFLAGS@@@Z.c)
 * Callees:
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800DED78 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 */

char __fastcall CDisplayData::_ModeSupportsStereo(CDisplayData *this, int a2, unsigned int a3, unsigned int a4)
{
  char v6; // bl
  struct _ViewData *v7; // rax
  unsigned int v8; // r10d

  v6 = 0;
  v7 = CDisplayData::_ViewDataFromViewIndex(this, a2);
  v8 = 0;
  do
  {
    if ( v8 >= *((_DWORD *)v7 + 37) )
      break;
    if ( *(_QWORD *)(32LL * v8 + *((_QWORD *)v7 + 19)) == __PAIR64__(a4, a3) )
      v6 = 1;
    ++v8;
  }
  while ( !v6 );
  return v6;
}
