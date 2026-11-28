/*
 * XREFs of sub_180010FB4 @ 0x180010FB4
 * Callers:
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x180010E80 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCbCatNW@@YAJPEAG_KPEBG1@Z @ 0x180010EE0 (-StringCbCatNW@@YAJPEAG_KPEBG1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180010FB4(_WORD *a1, __int64 a2, _QWORD *a3)
{
  int v3; // r9d
  __int64 v4; // rax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
    goto LABEL_13;
  v4 = a2;
  v3 = 0;
  if ( !a2 )
    goto LABEL_12;
  do
  {
    if ( !*a1 )
      break;
    ++a1;
    --v4;
  }
  while ( v4 );
  if ( !v4 )
LABEL_12:
    v3 = -2147024809;
  if ( a3 )
  {
    if ( v3 >= 0 )
    {
      *a3 = a2 - v4;
      return (unsigned int)v3;
    }
LABEL_13:
    *a3 = 0LL;
  }
  return (unsigned int)v3;
}
