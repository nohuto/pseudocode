/*
 * XREFs of sub_18036139C @ 0x18036139C
 * Callers:
 *     sub_18036119C @ 0x18036119C (sub_18036119C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     sub_18020E2C0 @ 0x18020E2C0 (sub_18020E2C0.c)
 *     sub_18035F43C @ 0x18035F43C (sub_18035F43C.c)
 *     sub_18035F490 @ 0x18035F490 (sub_18035F490.c)
 */

__int64 __fastcall sub_18036139C(volatile signed __int32 **a1, LARGE_INTEGER *a2)
{
  int v4; // edi
  __int128 v6; // [rsp+20h] [rbp-20h] BYREF
  int v7; // [rsp+30h] [rbp-10h]
  __int64 v8; // [rsp+60h] [rbp+20h] BYREF
  __int64 v9; // [rsp+68h] [rbp+28h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, const IID *, __int64 *); // [rsp+70h] [rbp+30h] BYREF

  a2->QuadPart = 0LL;
  v4 = -2147024809;
  if ( *a1 )
  {
    v10 = 0LL;
    v9 = 0LL;
    if ( (int)sub_18035F490(a1, (__int64 *)&v10) < 0 )
    {
      if ( (int)sub_18035F43C(a1, &v9) < 0 )
      {
LABEL_9:
        sub_1800CA7D0(&v9);
        sub_180008184((__int64 *)&v10);
        goto LABEL_10;
      }
      sub_1800F83FC(&v8, v9);
    }
    else
    {
      sub_1800F83FC(&v8, 0LL);
      v4 = sub_18020E2C0((__int64)&v8, v10, 8u);
      if ( v4 < 0 )
      {
LABEL_8:
        sub_1800F83B0(&v8);
        goto LABEL_9;
      }
    }
    v7 = 21;
    v6 = xmmword_1805F5DC0;
    v4 = sub_1800F8508(&v8, &v6, a2);
    goto LABEL_8;
  }
LABEL_10:
  sub_1800B27BC(a1);
  return (unsigned int)v4;
}
