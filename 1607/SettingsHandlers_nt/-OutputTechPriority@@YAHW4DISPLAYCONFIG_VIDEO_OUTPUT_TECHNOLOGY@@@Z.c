/*
 * XREFs of ?OutputTechPriority@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z @ 0x18027BA48
 * Callers:
 *     ?OutputTechCmp@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@0@Z @ 0x18027BA0C (-OutputTechCmp@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OutputTechPriority(enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY a1)
{
  __int64 result; // rax

  if ( (a1 & 0x7FFFFFFFu) >= 0xFuLL )
    result = 11LL;
  else
    result = *(unsigned int *)&asc_1803C2D28[4 * (a1 & 0x7FFFFFFF)];
  if ( a1 >= DISPLAYCONFIG_OUTPUT_TECHNOLOGY_HD15 )
    return (unsigned int)(result + 20);
  return result;
}
