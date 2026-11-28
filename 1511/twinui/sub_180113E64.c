/*
 * XREFs of sub_180113E64 @ 0x180113E64
 * Callers:
 *     sub_180056F8C @ 0x180056F8C (sub_180056F8C.c)
 *     sub_18005704C @ 0x18005704C (sub_18005704C.c)
 *     sub_1800C4CA4 @ 0x1800C4CA4 (sub_1800C4CA4.c)
 *     sub_180113598 @ 0x180113598 (sub_180113598.c)
 *     sub_180113BD4 @ 0x180113BD4 (sub_180113BD4.c)
 *     sub_180113DF4 @ 0x180113DF4 (sub_180113DF4.c)
 *     sub_18022B1FC @ 0x18022B1FC (sub_18022B1FC.c)
 *     sub_18042B804 @ 0x18042B804 (sub_18042B804.c)
 *     sub_180432060 @ 0x180432060 (sub_180432060.c)
 *     sub_1804336C0 @ 0x1804336C0 (sub_1804336C0.c)
 *     sub_18044AAF0 @ 0x18044AAF0 (sub_18044AAF0.c)
 *     sub_1804A87FC @ 0x1804A87FC (sub_1804A87FC.c)
 *     sub_1804A94F8 @ 0x1804A94F8 (sub_1804A94F8.c)
 *     sub_1804DDE94 @ 0x1804DDE94 (sub_1804DDE94.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180113E64(HSTRING *a1, const WCHAR *a2)
{
  unsigned __int64 v2; // rax
  HRESULT v4; // ebx
  HSTRING v5; // rcx
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  string = 0LL;
  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  if ( v2 > 0xFFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v4 = WindowsCreateString(a2, v2, &string);
    if ( v4 >= 0 )
    {
      v5 = *a1;
      *a1 = string;
      WindowsDeleteString(v5);
    }
  }
  return (unsigned int)v4;
}
