/*
 * XREFs of sub_180502010 @ 0x180502010
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1804FDD5C @ 0x1804FDD5C (sub_1804FDD5C.c)
 *     sub_1804FF144 @ 0x1804FF144 (sub_1804FF144.c)
 */

__int64 __fastcall sub_180502010(__int64 a1, int a2, int a3, __int64 a4)
{
  int v5; // eax
  __int64 v6; // r9
  __int64 *v9; // rcx
  unsigned int v10; // ebx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v5 = a3;
  v6 = 0LL;
  if ( a3 >= 0 )
    v5 = *(_DWORD *)(a1 + 8);
  v12 = 0LL;
  if ( v5 >= 0 && a2 == 1 )
  {
    v9 = (__int64 *)(a1 + 16);
    if ( *v9 )
    {
      v5 = sub_1804FDD5C(v9, &v12);
      v6 = v12;
    }
    else
    {
      v5 = 0;
    }
  }
  v10 = sub_1804FF144(a1 + 24, a2, v5, v6, a4);
  sub_180008184(&v12);
  return v10;
}
