/*
 * XREFs of sub_18027577C @ 0x18027577C
 * Callers:
 *     sub_1802757BC @ 0x1802757BC (sub_1802757BC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18027577C(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx

  if ( a1 )
  {
    v2 = (void *)a1[2];
    a1[2] = 0LL;
    CoTaskMemFree(v2);
    v3 = (void *)a1[1];
    a1[1] = 0LL;
    CoTaskMemFree(v3);
    operator delete(a1);
  }
}
