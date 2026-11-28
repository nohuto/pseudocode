/*
 * XREFs of sub_18038390C @ 0x18038390C
 * Callers:
 *     sub_180381110 @ 0x180381110 (sub_180381110.c)
 *     sub_180381C60 @ 0x180381C60 (sub_180381C60.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18038390C(__int64 a1, const WCHAR *a2)
{
  char v2; // bl
  __int64 v5; // rdi

  v2 = 0;
  v5 = 0LL;
  if ( *(_QWORD *)(a1 + 96) )
  {
    while ( CompareStringOrdinal(a2, -1, *(LPCWCH *)(*(_QWORD *)(a1 + 88) + 8 * v5), -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v5 >= *(_QWORD *)(a1 + 96) )
        return v2;
    }
    return 1;
  }
  return v2;
}
