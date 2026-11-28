/*
 * XREFs of sub_18039AB40 @ 0x18039AB40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18039D404 @ 0x18039D404 (sub_18039D404.c)
 */

__int64 __fastcall sub_18039AB40(__int64 *a1)
{
  __int64 *v1; // rdi
  __int64 *v3; // rcx
  __int64 v4; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 28;
  v3 = a1 + 26;
  if ( *v1 )
  {
    sub_180006C98(v3, v1);
    sub_180008184(v1);
    v4 = a1[29];
    if ( a1[27] != v4 )
    {
      v6 = a1[29];
      sub_180007414(&v6);
      v6 = a1[27];
      a1[27] = v4;
      sub_180008184(&v6);
    }
    sub_180008184(a1 + 29);
    return sub_18039D404(a1 - 66);
  }
  else
  {
    sub_180008184(v3);
    return sub_180008184(a1 + 27);
  }
}
