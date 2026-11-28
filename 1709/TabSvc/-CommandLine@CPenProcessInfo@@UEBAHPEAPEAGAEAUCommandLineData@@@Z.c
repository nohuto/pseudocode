/*
 * XREFs of ?CommandLine@CPenProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x180007880
 * Callers:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001E20 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenProcessInfo::CommandLine(
        CPenProcessInfo *this,
        unsigned __int16 **a2,
        struct CommandLineData *a3)
{
  if ( !a2 )
    return 0LL;
  *a2 = 0LL;
  return 1LL;
}
