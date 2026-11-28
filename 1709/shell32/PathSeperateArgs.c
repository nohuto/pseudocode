/*
 * XREFs of PathSeperateArgs @ 0x1801EC2B0
 * Callers:
 *     LaunchDiskCleanup @ 0x1802043DC (LaunchDiskCleanup.c)
 *     ?HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z @ 0x1802D49A0 (-HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z.c)
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x18040261C (-_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x18042D8D4 (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall PathSeperateArgs(LPWSTR lpsz, char *a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rbp
  char *ArgsW; // rax

  v4 = 0;
  v5 = a3;
  if ( a4 )
    *a4 = 0;
  if ( !lpsz )
    return 2147500037LL;
  PathRemoveBlanksW(lpsz);
  if ( (unsigned int)PathFileExistsAndAttributesW(lpsz, 0LL) )
  {
    if ( a2 )
      *(_WORD *)a2 = 0;
    if ( a4 )
      *a4 = 1;
    return 0LL;
  }
  else
  {
    ArgsW = (char *)PathGetArgsW(lpsz);
    if ( ArgsW && *(_WORD *)ArgsW )
      *((_WORD *)ArgsW - 1) = 0;
    if ( a2 )
      v4 = StringCchCopyW(a2, v5, ArgsW);
    PathUnquoteSpacesW(lpsz);
    return v4;
  }
}
