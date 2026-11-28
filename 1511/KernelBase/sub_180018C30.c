/*
 * XREFs of sub_180018C30 @ 0x180018C30
 * Callers:
 *     PathCchCombineEx @ 0x180018A00 (PathCchCombineEx.c)
 *     OpenRegKeyForUser @ 0x18001BC00 (OpenRegKeyForUser.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180018C30(_WORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r8
  unsigned int v6; // r10d
  __int64 v8; // r9
  __int16 v9; // dx

  v5 = a2;
  v6 = 0;
  if ( !a2 )
    goto LABEL_6;
  v8 = a4 - (_QWORD)a1;
  while ( a5 )
  {
    v9 = *(_WORD *)((char *)a1 + v8);
    if ( !v9 )
      break;
    *a1 = v9;
    --a5;
    ++a1;
    if ( !--v5 )
      goto LABEL_6;
  }
  if ( !v5 )
  {
LABEL_6:
    --a1;
    v6 = -2147024774;
  }
  *a1 = 0;
  return v6;
}
