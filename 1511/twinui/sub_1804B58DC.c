/*
 * XREFs of sub_1804B58DC @ 0x1804B58DC
 * Callers:
 *     sub_1804B5204 @ 0x1804B5204 (sub_1804B5204.c)
 *     sub_1804B5690 @ 0x1804B5690 (sub_1804B5690.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1804B58DC(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  void *v4; // rcx
  void *v5; // rcx

  if ( a2 )
  {
    v2 = a2;
    v3 = a1 + 8 * (a2 + 4LL * a2 + 1);
    do
    {
      v3 -= 40LL;
      --v2;
      v4 = *(void **)(v3 - 8);
      if ( v4 )
        CoTaskMemFree(v4);
      v5 = *(void **)(v3 + 8);
      if ( v5 )
        CoTaskMemFree(v5);
      if ( *(_QWORD *)v3 )
        CoTaskMemFree(*(LPVOID *)v3);
    }
    while ( v2 );
  }
}
