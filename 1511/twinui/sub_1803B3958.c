/*
 * XREFs of sub_1803B3958 @ 0x1803B3958
 * Callers:
 *     sub_1803AB34C @ 0x1803AB34C (sub_1803AB34C.c)
 * Callees:
 *     sub_1803B38B0 @ 0x1803B38B0 (sub_1803B38B0.c)
 */

int __fastcall sub_1803B3958(__int64 a1, char a2)
{
  int result; // eax
  __int64 v3; // rcx

  result = 0;
  *(_WORD *)a1 = 0;
  *(_BYTE *)(a1 + 2) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  if ( !a2 )
  {
    v3 = *(_QWORD *)(a1 + 8);
    if ( v3 )
      return sub_1803B38B0(v3, 0);
  }
  return result;
}
