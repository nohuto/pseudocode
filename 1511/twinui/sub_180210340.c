/*
 * XREFs of sub_180210340 @ 0x180210340
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180207370 @ 0x180207370 (sub_180207370.c)
 *     sub_180207424 @ 0x180207424 (sub_180207424.c)
 *     sub_18020AE70 @ 0x18020AE70 (sub_18020AE70.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180210340(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 *v7; // rcx
  unsigned int v8; // ebx
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v10[1] = -2LL;
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 8);
  v10[0] = 0LL;
  v11 = 0LL;
  if ( a3 >= 0 && a2 == 1 )
  {
    v7 = (__int64 *)(a1 + 16);
    if ( *v7 )
      a3 = sub_180207424(v7, v10);
    else
      a3 = 0;
    if ( a3 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 24) )
        a3 = sub_180207370((__int64 *)(a1 + 24), &v11);
      else
        a3 = 0;
    }
  }
  v8 = sub_18020AE70(a1 + 32, a2, a3, v10[0], v11, a4);
  sub_180008184(&v11);
  sub_180008184(v10);
  return v8;
}
