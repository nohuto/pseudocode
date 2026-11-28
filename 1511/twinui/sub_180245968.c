/*
 * XREFs of sub_180245968 @ 0x180245968
 * Callers:
 *     sub_180241A10 @ 0x180241A10 (sub_180241A10.c)
 *     sub_180241E40 @ 0x180241E40 (sub_180241E40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180245EA0 @ 0x180245EA0 (sub_180245EA0.c)
 *     sub_18024635C @ 0x18024635C (sub_18024635C.c)
 *     sub_18024FC14 @ 0x18024FC14 (sub_18024FC14.c)
 *     sub_18025A1A8 @ 0x18025A1A8 (sub_18025A1A8.c)
 */

__int64 __fastcall sub_180245968(__int64 a1)
{
  unsigned __int64 v2; // rbx
  int v3; // edi
  __int64 v4; // r15
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-18h]
  __int64 v8; // [rsp+30h] [rbp-10h]
  __int64 v9; // [rsp+38h] [rbp-8h]
  __int64 v10; // [rsp+68h] [rbp+28h] BYREF

  v2 = 0LL;
  v3 = sub_180245EA0(a1);
  if ( v3 >= 0 )
  {
    v10 = 0LL;
    sub_180008184(&v10);
    v3 = sub_18024635C(a1, &v10);
    if ( v3 >= 0 )
    {
      v6 = 0LL;
      v7 = 0LL;
      v8 = 0LL;
      v9 = 0LL;
      sub_18025A1A8(v10, &v6);
      v4 = v6;
      if ( v7 )
      {
        v3 = sub_18024FC14(*(_QWORD *)(a1 + 680), v6, v7);
        if ( v7 )
        {
          do
            CoTaskMemFree(*(LPVOID *)(v4 + 8 * v2++));
          while ( v2 < v7 );
        }
      }
      sub_1801E312C((__int64)&v6);
      sub_1801E312C((__int64)&v6);
    }
    sub_180008184(&v10);
  }
  return (unsigned int)v3;
}
