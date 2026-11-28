/*
 * XREFs of sub_1804BD0BC @ 0x1804BD0BC
 * Callers:
 *     sub_1804BCC40 @ 0x1804BCC40 (sub_1804BCC40.c)
 *     sub_1804BCF48 @ 0x1804BCF48 (sub_1804BCF48.c)
 *     sub_1804BDA90 @ 0x1804BDA90 (sub_1804BDA90.c)
 *     sub_1804BDC10 @ 0x1804BDC10 (sub_1804BDC10.c)
 *     sub_1804BEF2C @ 0x1804BEF2C (sub_1804BEF2C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1804BD0BC(unsigned int a1, LPVOID *a2)
{
  LPVOID *v3; // rbx
  __int64 v4; // rsi

  if ( a1 )
  {
    v3 = a2;
    v4 = a1;
    do
    {
      CoTaskMemFree(*v3++);
      --v4;
    }
    while ( v4 );
  }
  CoTaskMemFree(a2);
}
