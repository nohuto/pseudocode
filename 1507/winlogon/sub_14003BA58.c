/*
 * XREFs of sub_14003BA58 @ 0x14003BA58
 * Callers:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140034D00 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x14003B988 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x14003BA0C (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140051404 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14003BA58(_WORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // r10
  __int16 v7; // r9

  result = 0LL;
  if ( !a2 )
    goto LABEL_7;
  v5 = 2147483646LL;
  v6 = a4 - (_QWORD)a1;
  do
  {
    if ( !v5 )
      break;
    v7 = *(_WORD *)((char *)a1 + v6);
    if ( !v7 )
      break;
    *a1 = v7;
    --v5;
    ++a1;
    --a2;
  }
  while ( a2 );
  if ( !a2 )
  {
LABEL_7:
    --a1;
    result = 2147942522LL;
  }
  *a1 = 0;
  return result;
}
