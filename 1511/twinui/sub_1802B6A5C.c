/*
 * XREFs of sub_1802B6A5C @ 0x1802B6A5C
 * Callers:
 *     sub_1802B6AF4 @ 0x1802B6AF4 (sub_1802B6AF4.c)
 *     sub_1802B6B84 @ 0x1802B6B84 (sub_1802B6B84.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1802B6A5C(LPCWCH lpString1, int a2, _DWORD *a3)
{
  char v3; // bl
  _DWORD *v4; // rdi
  int v5; // esi

  v3 = 0;
  v4 = &unk_1806B30EC;
  v5 = 0;
  while ( !v3 )
  {
    if ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)(v4 - 3), -1, 1) == 2 )
    {
      if ( !a2 )
      {
        *a3 = *(v4 - 1);
        goto LABEL_8;
      }
      if ( a2 == 1 )
      {
        *a3 = *v4;
LABEL_8:
        v3 = 1;
      }
    }
    ++v5;
    v4 += 4;
    if ( (unsigned __int64)v5 >= 4 )
      return v3;
  }
  return v3;
}
