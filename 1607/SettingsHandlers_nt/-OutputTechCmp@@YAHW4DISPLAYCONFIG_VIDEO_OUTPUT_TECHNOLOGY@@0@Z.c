/*
 * XREFs of ?OutputTechCmp@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@0@Z @ 0x18027BA0C
 * Callers:
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800DAE60 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 *     ?TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z @ 0x18027BAC0 (-TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z.c)
 * Callees:
 *     ?OutputTechPriority@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z @ 0x18027BA48 (-OutputTechPriority@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z.c)
 */

__int64 __fastcall OutputTechCmp(
        enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY a1,
        enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY a2)
{
  unsigned int v2; // ecx
  enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY v3; // r9d
  int v4; // eax
  int v5; // r8d

  if ( a1 == a2 )
  {
    return 0;
  }
  else
  {
    OutputTechPriority(a1);
    v4 = OutputTechPriority(v3);
    v2 = 1;
    if ( v5 < v4 )
      return (unsigned int)-1;
  }
  return v2;
}
