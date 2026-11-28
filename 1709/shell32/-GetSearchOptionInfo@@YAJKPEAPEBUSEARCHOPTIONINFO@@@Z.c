/*
 * XREFs of ?GetSearchOptionInfo@@YAJKPEAPEBUSEARCHOPTIONINFO@@@Z @ 0x1804B2D10
 * Callers:
 *     ?_RestoreDefaults@CSearchPropSheet@@AEAAXXZ @ 0x180455A98 (-_RestoreDefaults@CSearchPropSheet@@AEAAXXZ.c)
 *     ?_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x180455AF8 (-_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSearchOptionInfo(unsigned int a1, const struct SEARCHOPTIONINFO **a2)
{
  unsigned int v2; // r8d
  int v3; // r9d

  *a2 = 0LL;
  v2 = 0;
  v3 = -2147024809;
  do
  {
    if ( v2 >= 6 )
      break;
    if ( *((_DWORD *)&unk_18052ED40 + 8 * v2) == a1 )
    {
      *a2 = (const struct SEARCHOPTIONINFO *)((char *)&unk_18052ED40 + 32 * a1);
      v3 = 0;
    }
    ++v2;
  }
  while ( v3 < 0 );
  return (unsigned int)v3;
}
