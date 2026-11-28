/*
 * XREFs of ?WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z @ 0x18057C100
 * Callers:
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x18009EB54 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 * Callees:
 *     ?_EnsureIntValueInStream@@YAJPEAUIStream@@H@Z @ 0x18057C1AC (-_EnsureIntValueInStream@@YAJPEAUIStream@@H@Z.c)
 *     ?_WriteFailOnWrongSize@@YAJPEAUIStream@@PEBXK@Z @ 0x18057C384 (-_WriteFailOnWrongSize@@YAJPEAUIStream@@PEBXK@Z.c)
 */

int __fastcall WriteSizerValuesToStream(struct IStream *a1, int *a2, int *a3, int *a4, int *a5)
{
  int result; // eax
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d

  result = 0;
  if ( a2 )
  {
    result = _WriteFailOnWrongSize(a1, a2, (unsigned int)a3);
  }
  else
  {
    if ( !a3 && !a4 && !a5 )
      return result;
    result = _EnsureIntValueInStream(a1, 0);
  }
  if ( result >= 0 && (a3 || a4 || a5) )
  {
    result = _WriteFailOnWrongSize(a1, a3, v9);
    if ( result >= 0 && (a4 || a5) )
    {
      result = _WriteFailOnWrongSize(a1, a4, v10);
      if ( result >= 0 )
      {
        if ( a5 )
          return _WriteFailOnWrongSize(a1, a5, v11);
      }
    }
  }
  return result;
}
