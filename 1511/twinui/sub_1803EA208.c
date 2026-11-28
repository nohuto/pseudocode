/*
 * XREFs of sub_1803EA208 @ 0x1803EA208
 * Callers:
 *     sub_180046210 @ 0x180046210 (sub_180046210.c)
 * Callees:
 *     sub_180046040 @ 0x180046040 (sub_180046040.c)
 *     sub_1800C324C @ 0x1800C324C (sub_1800C324C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180140CD0 @ 0x180140CD0 (sub_180140CD0.c)
 *     sub_1803EE7B4 @ 0x1803EE7B4 (sub_1803EE7B4.c)
 */

__int64 __fastcall sub_1803EA208(__int64 a1, int (__fastcall ***a2)(__int64, void *, __int64 *), char a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v11; // [rsp+48h] [rbp+20h] BYREF

  sub_180046040(a1, &v11, (__int64)a2);
  if ( a3 )
  {
    if ( !v11 )
    {
      v6 = sub_1800C324C(a1, a2);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 174;
LABEL_8:
        sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp", v6);
        goto LABEL_10;
      }
      goto LABEL_10;
    }
LABEL_9:
    v7 = 0;
    goto LABEL_10;
  }
  if ( !v11 )
    goto LABEL_9;
  v6 = sub_1803EE7B4(a1, &v11, 1LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 179;
    goto LABEL_8;
  }
LABEL_10:
  sub_180140CD0(&v11);
  return v7;
}
