/*
 * XREFs of ?_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z @ 0x180388750
 * Callers:
 *     ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x180385538 (-SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 *     ?_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1803887B8 (-_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _SimpleOpCompareResult(int iCmp, tagCONDITION_OPERATION operation, int fNegate, int *pfMatch)
{
  unsigned int v4; // r10d
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // eax

  v4 = 0;
  *pfMatch = 0;
  v5 = operation - 1;
  if ( !v5 )
  {
    if ( !iCmp )
      goto LABEL_20;
    goto LABEL_9;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( iCmp )
      goto LABEL_20;
LABEL_9:
    if ( fNegate )
    {
LABEL_10:
      v10 = 1;
LABEL_22:
      *pfMatch = v10;
      return v4;
    }
LABEL_21:
    v10 = 0;
    goto LABEL_22;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( iCmp < 0 )
      goto LABEL_20;
    goto LABEL_9;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( iCmp > 0 )
      goto LABEL_20;
    goto LABEL_9;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( iCmp <= 0 )
      goto LABEL_20;
    goto LABEL_9;
  }
  if ( v9 == 1 )
  {
    if ( iCmp < 0 )
      goto LABEL_9;
LABEL_20:
    if ( !fNegate )
      goto LABEL_10;
    goto LABEL_21;
  }
  return (unsigned int)-2147024809;
}
