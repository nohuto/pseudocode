/*
 * XREFs of sub_1800D8BB0 @ 0x1800D8BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180016D28 @ 0x180016D28 (sub_180016D28.c)
 *     sub_18003DD6C @ 0x18003DD6C (sub_18003DD6C.c)
 *     sub_1800C707C @ 0x1800C707C (sub_1800C707C.c)
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 *     sub_1800C72E8 @ 0x1800C72E8 (sub_1800C72E8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180505AFC @ 0x180505AFC (sub_180505AFC.c)
 */

__int64 __fastcall sub_1800D8BB0(__int64 a1, __int64 a2, int a3)
{
  bool v3; // zf
  __int64 v7; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v8[40]; // [rsp+30h] [rbp-158h] BYREF

  v3 = *(_DWORD *)(a1 + 80) == 1;
  v7 = a2;
  if ( v3 )
  {
    if ( *(_DWORD *)(a1 + 84) == 1 )
    {
      if ( a3 == 1 || a3 == 4 )
        goto LABEL_9;
      if ( a3 > 6 )
      {
        if ( a3 <= 8 )
        {
          sub_18003DD6C(v8, a2, &v7);
          sub_180016D28(a1 - 96, a2);
          sub_1800C719C((__int64)v8);
          v8[0] = off_1805FCFA8;
          sub_1800C707C((__int64)v8);
          sub_1800C72E8((__int64)v8);
          return 0LL;
        }
        if ( a3 == 12 )
LABEL_9:
          sub_180505AFC((IUnknown *)(a1 - 96));
      }
    }
    return 0LL;
  }
  return 2147947423LL;
}
