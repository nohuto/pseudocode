/*
 * XREFs of sub_180011078 @ 0x180011078
 * Callers:
 *     ?StringCbCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180011018 (-StringCbCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802C3D3C (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x1802C3F20 (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180011078(_WORD *a1, __int64 a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // r11d
  __int64 v6; // r10
  __int64 v8; // rbx
  __int16 v9; // r9

  v5 = 0;
  v6 = 0LL;
  if ( !a2 )
    goto LABEL_10;
  v8 = a4 - (_QWORD)a1;
  do
  {
    if ( !a5 )
      break;
    v9 = *(_WORD *)((char *)a1 + v8);
    if ( !v9 )
      break;
    *a1 = v9;
    --a5;
    ++a1;
    ++v6;
    --a2;
  }
  while ( a2 );
  if ( !a2 )
  {
LABEL_10:
    --a1;
    v5 = -2147024774;
    --v6;
  }
  *a1 = 0;
  if ( a3 )
    *a3 = v6;
  return v5;
}
