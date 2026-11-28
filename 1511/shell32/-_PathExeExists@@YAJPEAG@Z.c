/*
 * XREFs of ?_PathExeExists@@YAJPEAG@Z @ 0x1800610AC
 * Callers:
 *     ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z @ 0x180003FD0 (-_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z.c)
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x180060D94 (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x1800F0D20 (-_EvaluateRelative@@YAJPEBGPEAGK@Z.c)
 *     ?_PathFindInFolder@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x18024FEE4 (-_PathFindInFolder@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _PathExeExists(unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147221003;
  if ( !PathIsUNCServerShareW(a1)
    && (unsigned int)PathFileExistsDefExtAndAttributesW(a1, 111LL, v4)
    && (v4[0] & 0x10) == 0 )
  {
    return 0;
  }
  return v2;
}
