/*
 * XREFs of ?_CopyCommand@@YAHPEBG0PEAGK@Z @ 0x1802D9204
 * Callers:
 *     ?_EvaluateUserCommandLine@@YAJPEBG0PEAPEAG1@Z @ 0x1802D92AC (-_EvaluateUserCommandLine@@YAJPEBG0PEAPEAG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathQualifyDef @ 0x18013C948 (PathQualifyDef.c)
 */

__int64 __fastcall _CopyCommand(WCHAR *a1, char *a2, char *a3)
{
  unsigned int v6; // edi
  __int64 v7; // rdx

  v6 = 1;
  if ( *a1 == 34 )
    goto LABEL_7;
  if ( UrlIsW(a1, URLIS_URL) || !StrChrW(a1, 0x20u) )
  {
    v6 = 0;
    goto LABEL_7;
  }
  StringCchCopyW(a3, 260LL, (char *)a1);
  PathQualifyDef(a3, v7, a2, 0);
  if ( !(unsigned int)PathFileExistsAndAttributesW(a3, 0LL) )
  {
LABEL_7:
    StringCchCopyW(a3, 260LL, (char *)a1);
    return v6;
  }
  return 0;
}
