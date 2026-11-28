/*
 * XREFs of sub_1805CB108 @ 0x1805CB108
 * Callers:
 *     sub_1804CDD78 @ 0x1804CDD78 (sub_1804CDD78.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1805CACE8 @ 0x1805CACE8 (sub_1805CACE8.c)
 */

__int64 __fastcall sub_1805CB108(__int64 a1, int a2, __int64 a3, __int64 *a4)
{
  int v5; // ebx
  __int64 v6; // rcx
  const char *v8; // [rsp+20h] [rbp-10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+20h] BYREF
  int v10; // [rsp+58h] [rbp+28h] BYREF
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF

  v10 = a2;
  v9 = a1;
  *a4 = 0LL;
  v11 = 0LL;
  v8 = L"Local";
  sub_180008184(&v11);
  v5 = sub_1805CACE8(&v11, &v9, &v10, (__int64 *)&v8);
  if ( v5 >= 0 )
  {
    v6 = v11;
    v11 = 0LL;
    *a4 = v6;
  }
  sub_180008184(&v11);
  return (unsigned int)v5;
}
