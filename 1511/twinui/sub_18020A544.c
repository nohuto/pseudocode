/*
 * XREFs of sub_18020A544 @ 0x18020A544
 * Callers:
 *     sub_18020BF64 @ 0x18020BF64 (sub_18020BF64.c)
 *     unknown_libname_183 @ 0x18020C233 (unknown_libname_183.c)
 *     unknown_libname_184 @ 0x18020C257 (unknown_libname_184.c)
 *     unknown_libname_185 @ 0x18020C26F (unknown_libname_185.c)
 *     sub_18020C40C @ 0x18020C40C (sub_18020C40C.c)
 *     sub_18020CA22 @ 0x18020CA22 (sub_18020CA22.c)
 *     sub_18020CB5C @ 0x18020CB5C (sub_18020CB5C.c)
 *     sub_18020CC3F @ 0x18020CC3F (sub_18020CC3F.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18020A544(void ***a1)
{
  void **v1; // rbx
  void **v2; // rdi
  void **v3; // rcx

  if ( *((_BYTE *)a1 + 16) )
  {
    v1 = a1[1];
    v2 = *a1;
    v3 = (void **)**a1;
    if ( v1 != v3 )
    {
      if ( v3 )
        CoTaskMemFree(v3);
      *v2 = v1;
    }
  }
}
