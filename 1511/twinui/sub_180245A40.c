/*
 * XREFs of sub_180245A40 @ 0x180245A40
 * Callers:
 *     sub_180245210 @ 0x180245210 (sub_180245210.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180245EA0 @ 0x180245EA0 (sub_180245EA0.c)
 *     sub_18024635C @ 0x18024635C (sub_18024635C.c)
 *     sub_18024FCC4 @ 0x18024FCC4 (sub_18024FCC4.c)
 *     sub_18025A340 @ 0x18025A340 (sub_18025A340.c)
 *     sub_18025A624 @ 0x18025A624 (sub_18025A624.c)
 *     sub_18025ABF4 @ 0x18025ABF4 (sub_18025ABF4.c)
 */

__int64 __fastcall sub_180245A40(__int64 a1)
{
  unsigned __int64 v2; // rdi
  int v3; // esi
  __int64 v4; // rdx
  __int64 v5; // r12
  __int64 v7; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+28h] [rbp-38h]
  __int64 v9; // [rsp+30h] [rbp-30h]
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+40h] [rbp-20h]
  __int64 v12; // [rsp+48h] [rbp-18h]
  __int64 v13; // [rsp+50h] [rbp-10h]
  __int64 v14; // [rsp+88h] [rbp+28h] BYREF

  v2 = 0LL;
  v3 = sub_180245EA0(a1);
  if ( v3 >= 0 )
  {
    if ( (qword_18075F640 & 0x8000) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065BDA0);
    v14 = 0LL;
    sub_180008184(&v14);
    v3 = sub_18024635C(a1, &v14);
    if ( v3 >= 0 )
    {
      LOBYTE(v4) = 1;
      sub_18025ABF4(v14, v4);
      v7 = 0LL;
      v8 = 0LL;
      v9 = 0LL;
      sub_1800C57DC((__int64)&v7);
      v8 = -1LL;
      v9 = -1LL;
      v3 = sub_18025A340(v14, &v7);
      if ( v3 >= 0 )
      {
        v10 = 0LL;
        v11 = 0LL;
        v12 = 0LL;
        v13 = 0LL;
        sub_18025A624(v14, &v10);
        v5 = v10;
        if ( v11 )
        {
          v3 = sub_18024FCC4(*(_QWORD *)(a1 + 680), v10, v11, v7);
          if ( v3 < 0 )
          {
            if ( (qword_18075F640 & 0x8000) != 0 )
              sub_1800E4BC4(RegHandle, &stru_180659410);
            sub_18025ABF4(v14, 0LL);
          }
          if ( v11 )
          {
            do
              CoTaskMemFree(*(LPVOID *)(v5 + 8 * v2++));
            while ( v2 < v11 );
          }
        }
        sub_1801E312C((__int64)&v10);
        sub_1801E312C((__int64)&v10);
      }
      sub_1800C57DC((__int64)&v7);
    }
    sub_180008184(&v14);
  }
  return (unsigned int)v3;
}
