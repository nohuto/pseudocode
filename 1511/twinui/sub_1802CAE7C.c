/*
 * XREFs of sub_1802CAE7C @ 0x1802CAE7C
 * Callers:
 *     sub_1802CBFD0 @ 0x1802CBFD0 (sub_1802CBFD0.c)
 *     sub_18055F238 @ 0x18055F238 (sub_18055F238.c)
 *     sub_180567F9C @ 0x180567F9C (sub_180567F9C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802CAE7C(_WORD *Source, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rax
  __int64 v6; // rbp
  void *v7; // rax

  v2 = 0;
  if ( !Source )
  {
    v2 = -2147024809;
LABEL_8:
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
    return v2;
  }
  v5 = -1LL;
  do
    ++v5;
  while ( Source[v5] );
  v6 = 2 * v5 + 2;
  v7 = CoTaskMemAlloc(v6);
  a2[1] = v7;
  if ( !v7 )
  {
    v2 = -2147024882;
    goto LABEL_8;
  }
  memcpy_s(v7, v6, Source, v6);
  *(_WORD *)a2 = 31;
  return v2;
}
