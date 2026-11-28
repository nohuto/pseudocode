/*
 * XREFs of _CreateHashTable @ 0x18008B454
 * Callers:
 *     _GrowTable @ 0x1800102BC (_GrowTable.c)
 *     CreateHashItemTable @ 0x18008B408 (CreateHashItemTable.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CreateHashTable(unsigned int a1, int a2)
{
  __int64 v2; // rbx
  _DWORD *result; // rax

  v2 = a1;
  if ( !a1 )
    v2 = 71LL;
  result = LocalAlloc(0x40u, 8 * v2 + 24);
  if ( result )
  {
    *result = v2;
    result[2] = (a2 + 7) & 0xFFFFFFF8;
    *((_QWORD *)result + 2) = &c_szHTNil;
  }
  return result;
}
