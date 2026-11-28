/*
 * XREFs of sub_1804B5884 @ 0x1804B5884
 * Callers:
 *     sub_1804B4F14 @ 0x1804B4F14 (sub_1804B4F14.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1804B5884(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  LPVOID *v3; // rdi
  void *v4; // rcx

  if ( a2 )
  {
    v2 = a2;
    v3 = (LPVOID *)(16LL * a2 + a1 + 8);
    do
    {
      v3 -= 2;
      --v2;
      v4 = *(v3 - 1);
      if ( v4 )
        CoTaskMemFree(v4);
      if ( *v3 )
        CoTaskMemFree(*v3);
    }
    while ( v2 );
  }
}
