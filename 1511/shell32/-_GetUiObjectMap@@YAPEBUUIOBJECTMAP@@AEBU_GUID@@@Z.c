/*
 * XREFs of ?_GetUiObjectMap@@YAPEBUUIOBJECTMAP@@AEBU_GUID@@@Z @ 0x1802431BC
 * Callers:
 *     SHGetUIObjectOfItem @ 0x180112D2C (SHGetUIObjectOfItem.c)
 * Callees:
 *     <none>
 */

const struct UIOBJECTMAP *__fastcall _GetUiObjectMap(const struct _GUID *a1)
{
  int v1; // edx
  char *i; // r8
  __int64 v3; // rax

  v1 = 0;
  for ( i = (char *)&off_180653098; ; i += 16 )
  {
    v3 = *(_QWORD *)&a1->Data1 - **(_QWORD **)i;
    if ( *(_QWORD *)&a1->Data1 == **(_QWORD **)i )
      v3 = *(_QWORD *)a1->Data4 - *(_QWORD *)(*(_QWORD *)i + 8LL);
    if ( !v3 )
      break;
    if ( ++v1 )
      return 0LL;
  }
  return (const struct UIOBJECTMAP *)((char *)&off_180653098 + 16 * v1);
}
