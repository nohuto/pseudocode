/*
 * XREFs of sub_1804B482C @ 0x1804B482C
 * Callers:
 *     sub_1804B39E0 @ 0x1804B39E0 (sub_1804B39E0.c)
 *     sub_1804B3D94 @ 0x1804B3D94 (sub_1804B3D94.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804B482C(void *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( a1 )
    LOBYTE(v1) = *GetSidSubAuthorityCount(a1) == 5;
  return v1;
}
