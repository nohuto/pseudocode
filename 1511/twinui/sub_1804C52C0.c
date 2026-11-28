/*
 * XREFs of sub_1804C52C0 @ 0x1804C52C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_180338934 @ 0x180338934 (sub_180338934.c)
 */

__int64 __fastcall sub_1804C52C0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+28h] [rbp-28h]
  __int64 v10; // [rsp+30h] [rbp-20h]
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+48h] [rbp-8h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  sub_180049F70((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  v6 = sub_180338934((__int64 *)(a1 + 48), &v11);
  if ( v6 >= 0 )
  {
    sub_180049F70((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    v6 = sub_180338934((__int64 *)(a1 + 72), &v8);
    if ( v6 >= 0 )
    {
      *a2 = v11;
      *a3 = v8;
      v11 = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      v8 = 0LL;
      v10 = 0LL;
      v9 = 0LL;
    }
  }
  sub_180049F70((__int64)&v8);
  sub_180049F70((__int64)&v11);
  return (unsigned int)v6;
}
