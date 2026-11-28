/*
 * XREFs of sub_140003AA0 @ 0x140003AA0
 * Callers:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140003A58 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140035DA4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140003AA0(_WORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  unsigned int v5; // r10d
  __int64 v6; // rax
  __int64 v7; // r9
  __int16 v8; // dx

  v4 = a2;
  v5 = 0;
  if ( !a2 )
    goto LABEL_6;
  v6 = 2147483646LL;
  v7 = a4 - (_QWORD)a1;
  while ( v6 )
  {
    v8 = *(_WORD *)((char *)a1 + v7);
    if ( !v8 )
      break;
    *a1 = v8;
    --v6;
    ++a1;
    if ( !--v4 )
      goto LABEL_6;
  }
  if ( !v4 )
  {
LABEL_6:
    --a1;
    v5 = -2147024774;
  }
  *a1 = 0;
  return v5;
}
