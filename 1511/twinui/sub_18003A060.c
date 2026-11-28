/*
 * XREFs of sub_18003A060 @ 0x18003A060
 * Callers:
 *     sub_180039E4C @ 0x180039E4C (sub_180039E4C.c)
 *     sub_18003A030 @ 0x18003A030 (sub_18003A030.c)
 *     sub_180510128 @ 0x180510128 (sub_180510128.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18003A060(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  __int64 result; // rax
  char v4; // r9
  char v5; // r10
  int v6; // ecx

  result = 0LL;
  v4 = 1;
  if ( *a3 > *a1 || (v5 = 1, *a1 > *a2) )
    v5 = 0;
  v6 = a1[2];
  if ( a2[2] > v6 || v6 > a3[2] )
    v4 = 0;
  if ( v5 )
    return 2 - (unsigned int)(v4 != 0);
  if ( v4 )
    return 3LL;
  return result;
}
