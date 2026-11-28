/*
 * XREFs of sub_180145B48 @ 0x180145B48
 * Callers:
 *     sub_180113D68 @ 0x180113D68 (sub_180113D68.c)
 *     sub_180113DA4 @ 0x180113DA4 (sub_180113DA4.c)
 *     sub_180249F44 @ 0x180249F44 (sub_180249F44.c)
 *     sub_18045D83C @ 0x18045D83C (sub_18045D83C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180145B48(int a1, HSTRING a2, HSTRING *a3)
{
  HSTRING v4; // rcx

  if ( a1 >= 0 )
  {
    v4 = *a3;
    *a3 = a2;
    WindowsDeleteString(v4);
  }
  return (unsigned int)a1;
}
