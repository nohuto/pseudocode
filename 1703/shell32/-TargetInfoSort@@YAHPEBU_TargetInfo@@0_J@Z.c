/*
 * XREFs of ?TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z @ 0x1800959B0
 * Callers:
 *     _DSA_MergeSort2 @ 0x18009570C (_DSA_MergeSort2.c)
 *     _DSA_MergeThem @ 0x180095844 (_DSA_MergeThem.c)
 * Callees:
 *     ?OutputTechPriority@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z @ 0x1800959FC (-OutputTechPriority@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z.c)
 */

__int64 __fastcall TargetInfoSort(_DWORD *p1, _DWORD *p2, LPARAM lParam)
{
  enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY v3; // eax
  unsigned int v4; // edx
  enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY v6; // r9d
  int v7; // eax
  int v8; // r8d

  v3 = p1[5];
  if ( v3 == p2[5] )
  {
    return *p1 < *p2 ? -1 : 1;
  }
  else
  {
    OutputTechPriority(v3);
    v7 = OutputTechPriority(v6);
    v4 = 1;
    if ( v8 < v7 )
      return (unsigned int)-1;
  }
  return v4;
}
