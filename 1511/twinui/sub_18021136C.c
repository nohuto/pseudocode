/*
 * XREFs of sub_18021136C @ 0x18021136C
 * Callers:
 *     sub_18020A584 @ 0x18020A584 (sub_18020A584.c)
 *     sub_1802124B8 @ 0x1802124B8 (sub_1802124B8.c)
 *     sub_1802141BC @ 0x1802141BC (sub_1802141BC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18021136C(__int64 a1, LPVOID *a2, LPVOID *a3)
{
  LPVOID *v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      if ( *v4 )
        CoTaskMemFree(*v4);
      ++v4;
    }
    while ( v4 != a3 );
  }
}
