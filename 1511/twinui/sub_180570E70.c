/*
 * XREFs of sub_180570E70 @ 0x180570E70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF264 @ 0x1801EF264 (sub_1801EF264.c)
 */

__int64 __fastcall sub_180570E70(__int64 a1, __int64 a2)
{
  __int64 *v2; // rcx
  unsigned int v3; // ebx

  v2 = (__int64 *)(a1 + 16);
  v3 = 0;
  if ( *v2 )
    return (unsigned int)-2147418113;
  else
    sub_1801EF264(v2, a2);
  return v3;
}
