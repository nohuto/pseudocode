/*
 * XREFs of ?SemanticTypeIsNamedEntity@@YAHPEBG@Z @ 0x1805210EC
 * Callers:
 *     CreateConditionRange @ 0x18052A510 (CreateConditionRange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SemanticTypeIsNamedEntity(PCNZWCH lpString1)
{
  unsigned int v2; // edi
  unsigned int v3; // ebx

  v2 = 0;
  v3 = 1;
  do
  {
    if ( v2 >= 3 )
      break;
    if ( CompareStringW(0x7Fu, 0, lpString1, -1, off_1806A4A88[v2], -1) == 2 )
      v3 = 0;
    ++v2;
  }
  while ( v3 );
  return v3;
}
