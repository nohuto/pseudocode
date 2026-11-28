/*
 * XREFs of ?OutputTechPriority@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z @ 0x18020E744
 * Callers:
 *     ?OutputTechCmp@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@0@Z @ 0x18020E708 (-OutputTechCmp@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OutputTechPriority(enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY a1)
{
  __int64 result; // rax

  if ( (a1 & 0x7FFFFFFFu) >= 0xFuLL )
    result = 11LL;
  else
    result = *(unsigned int *)&g_rgnOutputTechPriority[4 * (a1 & 0x7FFFFFFF)];
  if ( (a1 & 0x80000000) != 0x80000000 )
    return (unsigned int)(result + 20);
  return result;
}
