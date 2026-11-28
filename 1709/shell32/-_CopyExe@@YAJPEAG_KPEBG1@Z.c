/*
 * XREFs of ?_CopyExe@@YAJPEAG_KPEBG1@Z @ 0x180072908
 * Callers:
 *     ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z @ 0x18007392C (-_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z.c)
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x1801F92FC (-CopyRundllTarget@@YAJPEBGPEAG_K@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18009D6AC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall _CopyExe(PWSTR psz, __int64 a2, const unsigned __int16 *a3, unsigned __int64 a4)
{
  int v5; // ebx

  v5 = StringCchCopyNW(psz, 0x104uLL, a3, a4);
  if ( v5 >= 0 )
    StrTrimW(psz, L" \t");
  return (unsigned int)v5;
}
