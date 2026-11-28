/*
 * XREFs of sub_1803D3010 @ 0x1803D3010
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D8128 @ 0x1803D8128 (sub_1803D8128.c)
 */

__int64 __fastcall sub_1803D3010(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  unsigned int v3; // ebx
  signed __int32 v4; // eax

  v3 = 0;
  if ( a3 )
    *a3 = 0LL;
  v4 = sub_1803D8128(a2);
  if ( v4 >= 0 )
    return 1;
  else
    SetLastError(v4);
  return v3;
}
